/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction @ 0x18003A200
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180039B10 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x18003A72C (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v3; // ebx
  char result; // al
  int v5; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 >= 2 )
    a2 = 2;
  v3 = 1;
  if ( a2 > 1 )
    v3 = a2;
  v5 = 0;
  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             (__int64)L"FingerKB\\CandidateWindow\\lang_0411",
             (__int64)L"LinesPortrait",
             (__int64)&v5);
  if ( result )
  {
    if ( v5 != v3 )
      return WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
               a1,
               L"FingerKB\\CandidateWindow\\lang_0411",
               L"LinesPortrait",
               v3);
  }
  return result;
}
