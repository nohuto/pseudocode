/*
 * XREFs of ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E74B8
 * Callers:
 *     ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E7294 (-EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1800365EC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800365EC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180036624 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180036624.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005B49C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800E0ACC (-GetStringFromHive@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800E7268 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E7294 (-EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E81B0 (-EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800E9744 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKeyImpl(
        __int64 a1,
        _QWORD *a2,
        _FILETIME a3,
        char a4,
        _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r12
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  unsigned __int64 v16; // r9
  const WCHAR *v17; // rax
  unsigned int v18; // r9d
  unsigned int v19; // eax
  Microsoft::Diagnostics::CWideStringStream *v20; // rdi
  DWORD i; // ebx
  unsigned __int32 v22; // eax
  void *v23; // rax
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  _FILETIME ftLastWriteTime; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cchName[2]; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey[4]; // [rsp+58h] [rbp-B0h] BYREF
  ATL::CRegKey *v31; // [rsp+78h] [rbp-90h] BYREF
  char v32; // [rsp+80h] [rbp-88h]
  void *v33[4]; // [rsp+98h] [rbp-70h] BYREF
  void *v34[4]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR Name[264]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  hKey[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  ftLastWriteTime = a3;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
         *a5,
         0LL,
         L"key",
         0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD9,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  Microsoft::Diagnostics::Utils::GetStringFromHive((void **)&v31, *(_QWORD *)(a1 + 184), 1);
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
          *a5,
          0LL,
          L"name",
          0LL);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 222LL;
LABEL_11:
    v16 = (unsigned int)v10;
    goto LABEL_12;
  }
  v12 = *a5;
  v13 = std::operator+<unsigned short>((__int64)v33, (__int64)&v31, (__int64)L"\\");
  v14 = (_QWORD *)std::operator+<unsigned short>((__int64)v34, v13, (__int64)a2);
  v15 = v14;
  if ( v14[3] >= 8uLL )
    v15 = (_QWORD *)*v14;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v12 + 224LL))(v12, v15);
  std::wstring::_Tidy(v34, 1, 0LL);
  std::wstring::_Tidy(v33, 1, 0LL);
  if ( (v9 & 0x80000000) != 0 )
  {
    v16 = v9;
    v11 = 223LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)v16);
    std::wstring::_Tidy((void **)&v31, 1, 0LL);
    return v9;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 224LL;
    goto LABEL_11;
  }
  std::wstring::_Tidy((void **)&v31, 1, 0LL);
  memset(hKey, 0, 24);
  v17 = (const WCHAR *)std::wstring::c_str(a2);
  v19 = ATL::CRegKey::Open((ATL::CRegKey *)hKey, *(HKEY *)(a1 + 184), v17, v18);
  if ( v19 )
  {
    v9 = wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0xE5,
           (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
           (const char *)v19);
  }
  else
  {
    *(_QWORD *)cchName = hKey;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v31, cchName);
    v20 = (Microsoft::Diagnostics::CWideStringStream *)ftLastWriteTime;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValues)(
      a1,
      a2,
      ftLastWriteTime,
      a5);
    if ( a4 )
    {
      for ( i = 0; ; ++i )
      {
        cchName[0] = 260;
        ftLastWriteTime = 0LL;
        v22 = RegEnumKeyExW(hKey[0], i, Name, cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
        if ( v22 == 259 )
          break;
        if ( v22 )
        {
          v9 = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 (void *)0x103,
                 (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
                 (const char *)v22);
          goto LABEL_24;
        }
        v23 = (void *)std::operator+<unsigned short>((__int64)v34, (__int64)a2, (__int64)L"\\");
        v24 = std::operator+<unsigned short>((__int64)v33, v23, Name);
        LOBYTE(v25) = 1;
        Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey(a1, v24, v20, v25, a5);
        std::wstring::_Tidy(v33, 1, 0LL);
        std::wstring::_Tidy(v34, 1, 0LL);
      }
    }
    v26 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
    v9 = v26;
    if ( v26 >= 0 )
      v9 = 0;
    else
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x10F,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v26);
LABEL_24:
    if ( v32 )
      ATL::CRegKey::Close((HKEY *)v31);
  }
  ATL::CRegKey::Close(hKey);
  return v9;
}
