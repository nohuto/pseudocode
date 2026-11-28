/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader @ 0x18003AC80
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180039B10 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18003B5FC (-IsRunningOnUserContext@@YA_NXZ.c)
 */

bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader(
        __int64 a1,
        _DWORD *a2)
{
  int v2; // eax
  int v3; // ebx
  bool result; // al
  int v7; // ecx
  bool v8; // zf
  bool DWORDFromRegistryValue; // al
  int v10; // ecx
  _DWORD v11[6]; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF
  int v13; // [rsp+58h] [rbp+20h] BYREF

  v2 = dword_1803B4D50;
  v3 = 0;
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
    v7 = -WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
            a1,
            (__int64)L"EventSounds\\Sounds\\keypress",
            (__int64)L"Disabled",
            (__int64)&v12);
    v8 = (v7 & v12) == 0;
    v12 &= v7;
    LOBYTE(v3) = v8;
    *a2 = v3;
    return 1;
  }
LABEL_4:
  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             (__int64)L"Input\\Settings",
             (__int64)L"TouchKeyboard_EnableKeyAudioFeedback",
             (__int64)&v13);
  if ( result )
  {
    DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a1,
                               (__int64)L"TabletTip\\1.7",
                               (__int64)L"EnableKeyAudioFeedback",
                               (__int64)v11);
    v10 = v13;
    if ( DWORDFromRegistryValue )
      v10 = v11[0];
    *a2 = v10;
    return 1;
  }
  return result;
}
