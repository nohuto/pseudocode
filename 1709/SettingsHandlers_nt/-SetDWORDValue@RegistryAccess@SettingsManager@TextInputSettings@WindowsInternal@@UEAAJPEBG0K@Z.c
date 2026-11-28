/*
 * XREFs of ?SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z @ 0x18003A7D0
 * Callers:
 *     ?SetBoolValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0_N@Z @ 0x18003A680 (-SetBoolValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0_N@Z.c)
 * Callees:
 *     ?GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@Z @ 0x180039C60 (-GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18003B108 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18003B5FC (-IsRunningOnUserContext@@YA_NXZ.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::SetDWORDValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4)
{
  int v8; // eax
  unsigned __int32 v9; // eax
  unsigned int v10; // r8d
  unsigned __int32 v11; // eax
  unsigned int v12; // r8d
  unsigned int lpData; // [rsp+20h] [rbp-28h]
  unsigned int lpDataa; // [rsp+20h] [rbp-28h]
  int Data; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v16[5]; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v16[0] = 0;
  if ( (int)WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::GetDWORDValue(this, a2, a3, v16) < 0 )
    return 2147943568LL;
  if ( v16[0] != a4 )
  {
    v8 = dword_1803B4D50;
    if ( dword_1803B4D50 == -1 )
    {
      if ( IsRunningOnUserContext() )
      {
        dword_1803B4D50 = 0;
        Data = a4;
LABEL_7:
        v9 = RegSetKeyValueW(HKEY_CURRENT_USER, a2, a3, 4u, &Data, 4u);
        if ( v9 )
        {
          wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x471, v10, (const char *)v9, lpData);
          __debugbreak();
        }
        return 0LL;
      }
      v8 = 1;
      dword_1803B4D50 = 1;
    }
    Data = a4;
    if ( v8 == 1 )
    {
      v11 = RegSetKeyValueW(HKEY_LOCAL_MACHINE, a2, a3, 4u, &Data, 4u);
      if ( v11 )
      {
        wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x466, v12, (const char *)v11, lpDataa);
        JUMPOUT(0x18003A8D0LL);
      }
      return 0LL;
    }
    goto LABEL_7;
  }
  return 0LL;
}
