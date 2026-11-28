/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader @ 0x18003AD70
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180039B10 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18003B5FC (-IsRunningOnUserContext@@YA_NXZ.c)
 */

bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader(
        __int64 a1,
        _DWORD *a2)
{
  int v2; // eax
  bool result; // al
  bool DWORDFromRegistryValue; // al
  int v7; // ecx
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  v2 = dword_1803B4D50;
  if ( dword_1803B4D50 == -1 )
  {
    if ( IsRunningOnUserContext() )
    {
      dword_1803B4D50 = 0;
      goto LABEL_4;
    }
    v2 = 1;
    dword_1803B4D50 = 1;
  }
  if ( v2 == 1 )
  {
    *a2 = 1;
    return 1;
  }
LABEL_4:
  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             (__int64)L"Input\\Settings",
             (__int64)L"TouchKeyboard_EnableShiftLock",
             (__int64)&v8);
  if ( result )
  {
    DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a1,
                               (__int64)L"TabletTip\\1.7",
                               (__int64)L"EnableShiftLock",
                               (__int64)&v9);
    v7 = v8;
    if ( DWORDFromRegistryValue )
      v7 = v9;
    *a2 = v7;
    return 1;
  }
  return result;
}
