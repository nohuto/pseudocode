/*
 * XREFs of ?SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXPEBGK@Z @ 0x18003A8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001537C (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180039070 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     std::_Lower_bound_WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry_const_____ptr64_unsigned_short_const_____ptr64___int64__lambda_c003688405e1a8a868459b8fa1fa5e6e___ @ 0x1800394E4 (std--_Lower_bound_WindowsInternal--TextInputSettings--SettingsManager--RegistryEntry_const_____p.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName @ 0x1800399AC (WindowsInternal--TextInputSettings--SettingsManager--ExtractInputProfileTagAndSettingName.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImpl::SetRegistryValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImpl *this,
        const WCHAR *a2,
        int a3)
{
  LPCWCH *v6; // rax
  LPCWCH *v7; // rbx
  LPCWCH v8; // rcx
  unsigned int *v9; // r8
  InputProfileMobileDataHelper **v10; // rcx
  const WCHAR *v11; // rax
  LPCWCH *v12; // rax
  LPCWCH *v13; // rdi
  const WCHAR *v14; // rcx
  __int64 v15; // rcx
  LPCWCH v16; // rcx
  int v17; // [rsp+38h] [rbp-39h] BYREF
  const WCHAR *v18; // [rsp+40h] [rbp-31h] BYREF
  unsigned __int16 v19[4]; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-21h] BYREF
  LPCWCH lpString1[3]; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp+7h]
  InputProfileMobileDataHelper *v23[3]; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp+27h]

  v20[1] = -2LL;
  v18 = a2;
  v6 = std::_Lower_bound_WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry_const_____ptr64_unsigned_short_const_____ptr64___int64__lambda_c003688405e1a8a868459b8fa1fa5e6e___(
         qword_1803C13D0,
         (__int64)qword_1803C3AA0,
         &v18);
  v7 = v6;
  if ( v6 == qword_1803C3AA0 || CompareStringOrdinal(a2, -1, *v6, -1, 1) != 2 )
  {
    v24 = 7LL;
    v23[2] = 0LL;
    LOWORD(v23[0]) = 0;
    v22 = 7LL;
    lpString1[2] = 0LL;
    LOWORD(lpString1[0]) = 0;
    if ( WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName(
           a2,
           (__int64 *)v23,
           lpString1) )
    {
      v10 = v23;
      if ( v24 >= 8 )
        v10 = (InputProfileMobileDataHelper **)v23[0];
      LOBYTE(v9) = 1;
      if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag((WCHAR *)v10, v19, v9) >= 0 )
      {
        v11 = (const WCHAR *)lpString1;
        if ( v22 >= 8 )
          v11 = lpString1[0];
        v18 = v11;
        v12 = std::_Lower_bound_WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry_const_____ptr64_unsigned_short_const_____ptr64___int64__lambda_c003688405e1a8a868459b8fa1fa5e6e___(
                qword_1803C3AA0,
                (__int64)&unk_1803C3C98,
                &v18);
        v13 = v12;
        if ( v12 != (LPCWCH *)&unk_1803C3C98 )
        {
          v14 = (const WCHAR *)lpString1;
          if ( v22 >= 8 )
            v14 = lpString1[0];
          if ( CompareStringOrdinal(v14, -1, *v12, -1, 1) == 2 )
          {
            v15 = *((_QWORD *)this + 1);
            v17 = a3;
            LODWORD(v18) = *(_DWORD *)v19;
            v20[0] = v15;
            v16 = v13[8];
            if ( !v16 )
              std::_Xbad_function_call();
            (*(void (__fastcall **)(LPCWCH, _QWORD *, const WCHAR **, int *))(*(_QWORD *)v16 + 16LL))(
              v16,
              v20,
              &v18,
              &v17);
          }
        }
      }
    }
    std::wstring::~wstring((void **)lpString1);
    std::wstring::~wstring((void **)v23);
  }
  else
  {
    v17 = a3;
    v18 = (const WCHAR *)*((_QWORD *)this + 1);
    v8 = v7[8];
    if ( !v8 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(LPCWCH, const WCHAR **, int *))(*(_QWORD *)v8 + 16LL))(v8, &v18, &v17);
  }
}
