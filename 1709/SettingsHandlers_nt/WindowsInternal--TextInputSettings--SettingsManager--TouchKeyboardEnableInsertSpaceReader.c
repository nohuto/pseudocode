/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader @ 0x18003AC60
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18003B378 (WindowsInternal--TextInputSettings--SettingsManager--_TouchKeyboardGetBoolValue.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader(
        int a1,
        __int64 a2,
        int a3)
{
  return WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
           a1,
           (unsigned int)L"EnablePredictionSpaceInsertion",
           a3,
           a1,
           a2);
}
