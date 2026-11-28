/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader @ 0x18003AC00
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18003B378 (WindowsInternal--TextInputSettings--SettingsManager--_TouchKeyboardGetBoolValue.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader(
        int a1,
        __int64 a2,
        int a3)
{
  return WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
           a1,
           (unsigned int)L"EnableAutoShiftEngage",
           a3,
           a1,
           a2);
}
