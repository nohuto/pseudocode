/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetBoolFromRegistryValue @ 0x180039AB0
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction @ 0x18003A390 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseWordSuggestionReaderFunction.c)
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180039B10 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetBoolFromRegistryValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        bool *a4)
{
  _DWORD v6[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned __int8)WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(a1, a2, a3, v6) )
    return 0;
  *a4 = v6[0] != 0;
  return 1;
}
