/*
 * XREFs of ?SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z @ 0x18003AAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAPEAG@Z @ 0x180039F40 (-GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAP.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18003B108 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18003B5FC (-IsRunningOnUserContext@@YA_NXZ.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800807E4 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180080828 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::SetStringValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess *this,
        WCHAR *a2,
        const WCHAR *a3,
        _WORD *lpData)
{
  unsigned int v8; // edi
  unsigned __int16 **v9; // rax
  int v10; // ecx
  __int64 v11; // rbx
  unsigned __int32 v12; // eax
  unsigned int v13; // r8d
  unsigned __int32 v14; // eax
  unsigned int v15; // r8d
  unsigned int lpDataa; // [rsp+20h] [rbp-28h]
  unsigned int lpDatab; // [rsp+20h] [rbp-28h]
  DWORD cbData; // [rsp+28h] [rbp-20h]
  _QWORD v20[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v20[1] = -2LL;
  v8 = 0;
  v20[0] = 0LL;
  v9 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(v20);
  if ( (int)WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::GetStringValue(
              this,
              (unsigned __int16 *)a2,
              a3,
              v9) >= 0 )
  {
    v10 = dword_1803B4D50;
    v11 = -1LL;
    if ( dword_1803B4D50 == -1 )
    {
      v10 = !IsRunningOnUserContext();
      dword_1803B4D50 = v10;
    }
    do
      ++v11;
    while ( lpData[v11] );
    cbData = 2 * v11 + 2;
    if ( v10 == 1 )
    {
      v12 = RegSetKeyValueW(HKEY_LOCAL_MACHINE, a2, a3, 1u, lpData, cbData);
      if ( v12 )
      {
        wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x492, v13, (const char *)v12, lpDataa);
        __debugbreak();
      }
    }
    else
    {
      v14 = RegSetKeyValueW(HKEY_CURRENT_USER, a2, a3, 1u, lpData, cbData);
      if ( v14 )
        wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x49D, v15, (const char *)v14, lpDatab);
    }
  }
  else
  {
    v8 = -2147023728;
  }
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v20);
  return v8;
}
