/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction @ 0x18003A1B0
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180039B10 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction(
        __int64 a1,
        int *a2)
{
  unsigned int v3; // r8d
  int v4; // ecx
  char result; // al

  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
          a1,
          (__int64)L"FingerKB\\CandidateWindow\\lang_0411",
          (__int64)L"LinesPortrait",
          (__int64)a2) )
    return 0;
  v3 = 2;
  v4 = 1;
  result = 1;
  if ( (unsigned int)*a2 < 2 )
    v3 = *a2;
  if ( v3 > 1 )
    v4 = v3;
  *a2 = v4;
  return result;
}
