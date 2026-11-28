/*
 * XREFs of ?EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E83E4
 * Callers:
 *     ?EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E81B0 (-EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800126EC (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002EA64 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18002F8B0 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005B49C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E09F8 (-ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV-$basic_string@GU-$char_tra.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800E7268 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800E9744 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4)
{
  const WCHAR *v6; // rax
  unsigned int v7; // r9d
  unsigned int v8; // eax
  unsigned int v9; // edi
  DWORD v10; // r12d
  WCHAR *v11; // r8
  unsigned __int32 v12; // eax
  DWORD v13; // eax
  WCHAR *v14; // r8
  LPBYTE v15; // rbx
  LSTATUS v16; // eax
  void **ValueFromRegKeyQueryResult; // rax
  int v18; // eax
  LPWSTR *v19; // rsi
  void **v20; // rsi
  void **v21; // rsi
  __int64 v22; // rdx
  DWORD cchValueName[2]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD Type[2]; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey[3]; // [rsp+58h] [rbp-B0h] BYREF
  LPBYTE lpData; // [rsp+70h] [rbp-98h] BYREF
  ATL::CRegKey *v28; // [rsp+78h] [rbp-90h] BYREF
  char v29; // [rsp+80h] [rbp-88h]
  __int64 v30; // [rsp+88h] [rbp-80h]
  LPWSTR lpValueName[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v32; // [rsp+A8h] [rbp-60h]
  void *v33[3]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v34; // [rsp+C8h] [rbp-40h]
  void *v35[3]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v36; // [rsp+E8h] [rbp-20h]
  void *v37[4]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v30 = -2LL;
  memset(hKey, 0, sizeof(hKey));
  v6 = (const WCHAR *)std::wstring::c_str(a2);
  v8 = ATL::CRegKey::Open((ATL::CRegKey *)hKey, *(HKEY *)(a1 + 184), v6, v7);
  if ( v8 )
  {
    v9 = wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0x15C,
           (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
           (const char *)v8);
  }
  else
  {
    *(_QWORD *)Type = hKey;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v28, Type);
    v10 = 0;
    while ( 1 )
    {
      cchValueName[0] = 260;
      std::wstring::wstring((__int64)lpValueName);
      Type[0] = 0;
      cchValueName[1] = 0;
      v11 = (WCHAR *)lpValueName;
      if ( v32 >= 8 )
        v11 = lpValueName[0];
      v12 = RegEnumValueW(hKey[0], v10, v11, cchValueName, 0LL, Type, 0LL, &cchValueName[1]);
      if ( v12 != 234 && v12 )
      {
        v9 = wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               (void *)0x175,
               (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
               (const char *)v12);
        goto LABEL_50;
      }
      v13 = cchValueName[0];
      if ( cchValueName[0] < 0x104 )
      {
        cchValueName[0] = 260;
      }
      else
      {
        ++cchValueName[0];
        std::wstring::resize(lpValueName, v13 + 1);
      }
      nstd::make_unique<unsigned char [0]>(&lpData, cchValueName[1]);
      v36 = 7LL;
      v35[2] = 0LL;
      LOWORD(v35[0]) = 0;
      v34 = 7LL;
      v33[2] = 0LL;
      LOWORD(v33[0]) = 0;
      v14 = (WCHAR *)lpValueName;
      if ( v32 >= 8 )
        v14 = lpValueName[0];
      v15 = lpData;
      v16 = RegEnumValueW(hKey[0], v10, v14, cchValueName, 0LL, Type, lpData, &cchValueName[1]);
      v9 = v16;
      if ( v16 )
        break;
      std::wstring::resize(lpValueName, cchValueName[0]);
      ValueFromRegKeyQueryResult = (void **)Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(
                                              v37,
                                              Type[0],
                                              (__int64)v15,
                                              cchValueName[1]);
      std::wstring::operator=(v35, ValueFromRegKeyQueryResult);
      std::wstring::_Tidy(v37, 1, 0LL);
      v18 = Microsoft::Diagnostics::Utils::ConvertRegistryTypeToString(Type, v33);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 405LL;
        goto LABEL_35;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"value",
              0LL);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 409LL;
        goto LABEL_35;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"name",
              0LL);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 412LL;
        goto LABEL_35;
      }
      v19 = lpValueName;
      if ( v32 >= 8 )
        v19 = (LPWSTR *)lpValueName[0];
      v18 = (*(__int64 (__fastcall **)(_QWORD, LPWSTR *))(*(_QWORD *)*a4 + 224LL))(*a4, v19);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 413LL;
        goto LABEL_35;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 414LL;
        goto LABEL_35;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"type",
              0LL);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 417LL;
        goto LABEL_35;
      }
      v20 = v33;
      if ( v34 >= 8 )
        v20 = (void **)v33[0];
      v18 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a4 + 224LL))(*a4, v20);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 418LL;
        goto LABEL_35;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 419LL;
        goto LABEL_35;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"data",
              0LL);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 422LL;
        goto LABEL_35;
      }
      v21 = v35;
      if ( v36 >= 8 )
        v21 = (void **)v35[0];
      v18 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a4 + 224LL))(*a4, v21);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 423LL;
        goto LABEL_35;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 424LL;
        goto LABEL_35;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v9 = v18;
      if ( v18 < 0 )
      {
        v22 = 426LL;
LABEL_35:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v22,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_49;
      }
      ++v10;
      std::wstring::_Tidy(v33, 1, 0LL);
      std::wstring::_Tidy(v35, 1, 0LL);
      operator delete[](v15);
      std::wstring::_Tidy((void **)lpValueName, 1, 0LL);
    }
    if ( v16 > 0 )
      v9 = (unsigned __int16)v16 | 0x80070000;
LABEL_49:
    std::wstring::_Tidy(v33, 1, 0LL);
    std::wstring::_Tidy(v35, 1, 0LL);
    operator delete[](v15);
LABEL_50:
    std::wstring::_Tidy((void **)lpValueName, 1, 0LL);
    if ( v29 )
      ATL::CRegKey::Close((HKEY *)v28);
  }
  ATL::CRegKey::Close(hKey);
  return v9;
}
