/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction @ 0x18003A270
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180039B10 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction(
        __int64 a1,
        _DWORD *a2)
{
  int v5; // eax
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         (__int64)L"TabletTip\\1.7",
         (__int64)L"EnableMultiTap",
         (__int64)&v8) )
  {
    *a2 = 2 - (v8 != 0);
    return 1;
  }
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         (__int64)L"Input\\Locales\\loc_0411\\Settings",
         (__int64)L"12KeyAssistance",
         (__int64)&v8) )
  {
    v5 = 2;
    if ( v8 < 2 )
      v5 = v8;
    v6 = 0;
    if ( v5 > 0 )
      v6 = v5;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
          *a2 = 2;
      }
      else
      {
        *a2 = 1;
      }
    }
    else
    {
      *a2 = 0;
    }
    return 1;
  }
  *a2 = 1;
  return 0;
}
