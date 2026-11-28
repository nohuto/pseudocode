/*
 * XREFs of ?GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@Z @ 0x180039C60
 * Callers:
 *     ?GetBoolValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEA_N@Z @ 0x180039AE0 (-GetBoolValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEA_N@.c)
 *     ?SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z @ 0x18003A7D0 (-SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18003B5FC (-IsRunningOnUserContext@@YA_NXZ.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::GetDWORDValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess *this,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int *a4)
{
  int v4; // ecx
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int pvData; // [rsp+78h] [rbp+20h] BYREF

  v4 = dword_1803B4D50;
  if ( dword_1803B4D50 == -1 )
  {
    v4 = !IsRunningOnUserContext();
    dword_1803B4D50 = v4;
  }
  pvData = 0;
  *a4 = 0;
  pcbData[0] = 4;
  if ( v4 || RegGetValueW(HKEY_CURRENT_USER, a2, a3, 0x10u, 0LL, &pvData, pcbData) )
  {
    pcbData[0] = 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, a2, a3, 0x10u, 0LL, &pvData, pcbData) )
      return 2147943568LL;
  }
  *a4 = pvData;
  return 0LL;
}
