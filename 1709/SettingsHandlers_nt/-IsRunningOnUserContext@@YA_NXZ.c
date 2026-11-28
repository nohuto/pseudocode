/*
 * XREFs of ?IsRunningOnUserContext@@YA_NXZ @ 0x18003B5FC
 * Callers:
 *     ?GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@Z @ 0x180039C60 (-GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@.c)
 *     ?GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAPEAG@Z @ 0x180039F40 (-GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAP.c)
 *     ?SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z @ 0x18003A7D0 (-SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z.c)
 *     ?SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z @ 0x18003AAE0 (-SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader @ 0x18003AC80 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader @ 0x18003AD70 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableShiftLockReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader @ 0x18003AE10 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardPasswordVisualFeedbackDisabled.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18003B378 (WindowsInternal--TextInputSettings--SettingsManager--_TouchKeyboardGetBoolValue.c)
 * Callees:
 *     <none>
 */

bool IsRunningOnUserContext(void)
{
  return RtlIsMultiSessionSku() != 0;
}
