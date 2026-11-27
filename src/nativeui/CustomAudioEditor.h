#pragma once

#include "JuceHeader.h"
#include "RNBO.h"
#include "RNBO_JuceAudioProcessor.h"

class CustomAudioEditor : public AudioProcessorEditor
{
public:
    CustomAudioEditor (RNBO::JuceAudioProcessor* const p, RNBO::CoreObject& rnboObject);
    ~CustomAudioEditor() override;
    void paint (Graphics& g) override;
    void resized() override;

private:
    RNBO::JuceAudioProcessor* _audioProcessor;
    RNBO::CoreObject&         _rnboObject;

    // Gli slider devono stare PRIMA degli attachment.
    Slider _oscillatorKnob;   // knob: -45 gradi = Cycle, +45 gradi = Saw
    Slider _volumeSlider;     // slider del volume

    Label  _titleLabel;
    Label  _cycleLabel, _sawLabel;
    Label  _volumeLabel;

    SliderParameterAttachment _oscillatorAttachment;
    SliderParameterAttachment _volumeAttachment;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (CustomAudioEditor)
};
