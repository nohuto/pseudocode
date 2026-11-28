/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18003B378
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader @ 0x18003AC00 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCapReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader @ 0x18003AC20 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCorrectionReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader @ 0x18003AC40 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertPeriodReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader @ 0x18003AC60 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertSpaceReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader @ 0x18003AD50 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnablePredictionReader.c)
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180039B10 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18003B5FC (-IsRunningOnUserContext@@YA_NXZ.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _DWORD *a5)
{
  int v5; // eax
  int v6; // ebx
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v5 = dword_1803B4D50;
  v6 = 0;
  if ( dword_1803B4D50 == -1 )
  {
    if ( IsRunningOnUserContext() )
    {
      dword_1803B4D50 = 0;
      goto LABEL_4;
    }
    v5 = 1;
    dword_1803B4D50 = 1;
  }
  if ( v5 == 1 )
  {
    *a5 = 1;
    return 1;
  }
LABEL_4:
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a4,
         (__int64)L"TabletTip\\1.7",
         a2,
         (__int64)&v10) )
  {
    LOBYTE(v6) = v10 != 0;
    *a5 = v6;
  }
  else
  {
    *a5 = 1;
  }
  return 1;
}
