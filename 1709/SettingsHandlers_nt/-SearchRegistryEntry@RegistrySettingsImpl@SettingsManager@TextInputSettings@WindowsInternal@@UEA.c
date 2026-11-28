/*
 * XREFs of ?SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAA_NPEBGAEAK@Z @ 0x18003A490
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
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImpl::SearchRegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImpl *this,
        const WCHAR *a2,
        unsigned int *a3)
{
  char v6; // bl
  LPCWCH *v7; // rax
  LPCWCH *v8; // rdi
  LPCWCH v9; // rcx
  unsigned int *v11; // r8
  InputProfileMobileDataHelper **v12; // rcx
  const WCHAR *v13; // rax
  LPCWCH *v14; // rax
  LPCWCH *v15; // rdi
  const WCHAR *v16; // rcx
  __int64 v17; // rcx
  LPCWCH v18; // rcx
  const WCHAR *v19; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int16 v20[4]; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-39h] BYREF
  LPCWCH lpString1[3]; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp-11h]
  InputProfileMobileDataHelper *v24[3]; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v25; // [rsp+88h] [rbp+Fh]

  v21[1] = -2LL;
  v19 = a2;
  v6 = 0;
  *a3 = 0;
  v7 = std::_Lower_bound_WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry_const_____ptr64_unsigned_short_const_____ptr64___int64__lambda_c003688405e1a8a868459b8fa1fa5e6e___(
         qword_1803C13D0,
         (__int64)qword_1803C3AA0,
         &v19);
  v8 = v7;
  if ( v7 == qword_1803C3AA0 || CompareStringOrdinal(a2, -1, *v7, -1, 1) != 2 )
  {
    v25 = 7LL;
    v24[2] = 0LL;
    LOWORD(v24[0]) = 0;
    v23 = 7LL;
    lpString1[2] = 0LL;
    LOWORD(lpString1[0]) = 0;
    if ( WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName(
           a2,
           (__int64 *)v24,
           lpString1) )
    {
      v12 = v24;
      if ( v25 >= 8 )
        v12 = (InputProfileMobileDataHelper **)v24[0];
      LOBYTE(v11) = 1;
      if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag((WCHAR *)v12, v20, v11) >= 0 )
      {
        v13 = (const WCHAR *)lpString1;
        if ( v23 >= 8 )
          v13 = lpString1[0];
        v19 = v13;
        v14 = std::_Lower_bound_WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry_const_____ptr64_unsigned_short_const_____ptr64___int64__lambda_c003688405e1a8a868459b8fa1fa5e6e___(
                qword_1803C3AA0,
                (__int64)&unk_1803C3C98,
                &v19);
        v15 = v14;
        if ( v14 != (LPCWCH *)&unk_1803C3C98 )
        {
          v16 = (const WCHAR *)lpString1;
          if ( v23 >= 8 )
            v16 = lpString1[0];
          if ( CompareStringOrdinal(v16, -1, *v14, -1, 1) == 2 )
          {
            v17 = *((_QWORD *)this + 1);
            LODWORD(v19) = *(_DWORD *)v20;
            v21[0] = v17;
            v18 = v15[4];
            if ( !v18 )
              std::_Xbad_function_call();
            v6 = (*(__int64 (__fastcall **)(LPCWCH, _QWORD *, const WCHAR **, unsigned int *))(*(_QWORD *)v18 + 16LL))(
                   v18,
                   v21,
                   &v19,
                   a3);
          }
        }
      }
    }
    std::wstring::~wstring((void **)lpString1);
    std::wstring::~wstring((void **)v24);
    return v6;
  }
  else
  {
    v19 = (const WCHAR *)*((_QWORD *)this + 1);
    v9 = v8[4];
    if ( !v9 )
      std::_Xbad_function_call();
    return (*(__int64 (__fastcall **)(LPCWCH, const WCHAR **, unsigned int *))(*(_QWORD *)v9 + 16LL))(v9, &v19, a3);
  }
}
