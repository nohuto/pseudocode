/*
 * XREFs of ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E7AE0
 * Callers:
 *     ?EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E78BC (-EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800126EC (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E09F8 (-ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV-$basic_string@GU-$char_tra.c)
 *     ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800E0ACC (-GetStringFromHive@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800E7268 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800E9744 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValueImpl(
        __int64 a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  unsigned __int16 *v15; // rdx
  void **v16; // rdi
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // r9d
  unsigned int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  __int64 v23; // rdx
  __int64 *v24; // rdi
  const WCHAR *v25; // rdx
  unsigned __int32 Value; // eax
  LPBYTE v27; // rbx
  unsigned __int32 v28; // eax
  void **ValueFromRegKeyQueryResult; // rax
  int v30; // eax
  __int64 v31; // rdx
  void **v32; // rsi
  void **v33; // rsi
  DWORD Type[2]; // [rsp+38h] [rbp-B1h] BYREF
  LPBYTE lpData; // [rsp+40h] [rbp-A9h] BYREF
  HKEY hKey[4]; // [rsp+48h] [rbp-A1h] BYREF
  HKEY *v37; // [rsp+68h] [rbp-81h] BYREF
  char v38; // [rsp+70h] [rbp-79h]
  unsigned __int64 v39; // [rsp+78h] [rbp-71h]
  unsigned __int64 v40; // [rsp+80h] [rbp-69h]
  void *v41[3]; // [rsp+88h] [rbp-61h] BYREF
  unsigned __int64 v42; // [rsp+A0h] [rbp-49h]
  void *v43[3]; // [rsp+A8h] [rbp-41h] BYREF
  unsigned __int64 v44; // [rsp+C0h] [rbp-29h]
  void *v45[6]; // [rsp+C8h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+57h]

  hKey[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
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
      (void *)0x1F9,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  Microsoft::Diagnostics::Utils::GetStringFromHive((void **)&v37, *(_QWORD *)(a1 + 184), 1);
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
          *a5,
          0LL,
          L"name",
          0LL);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1FE,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)(unsigned int)v11);
LABEL_18:
    std::wstring::_Tidy((void **)&v37, 1, 0LL);
    return v9;
  }
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v45);
  v12 = (unsigned __int16 *)&v37;
  if ( v40 >= 8 )
    v12 = (unsigned __int16 *)v37;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v45,
               v12,
               v39);
  v14 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v15 = a2;
  else
    v15 = *(unsigned __int16 **)a2;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v14, v15, *((_QWORD *)a2 + 2));
  v16 = v45;
  if ( v45[3] >= (void *)8 )
    v16 = (void **)v45[0];
  v17 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a5 + 224LL))(*a5, v16);
  v9 = v17;
  if ( v17 < 0 )
  {
    v18 = 515LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)(unsigned int)v17);
    std::wstring::_Tidy(v45, 1, 0LL);
    goto LABEL_18;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
  v9 = v17;
  if ( v17 < 0 )
  {
    v18 = 516LL;
    goto LABEL_17;
  }
  std::wstring::_Tidy(v45, 1, 0LL);
  std::wstring::_Tidy((void **)&v37, 1, 0LL);
  memset(hKey, 0, 24);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(unsigned __int16 **)a2;
  v20 = ATL::CRegKey::Open((ATL::CRegKey *)hKey, *(HKEY *)(a1 + 184), (LPCWSTR)a2, v19);
  if ( !v20 )
  {
    lpData = (LPBYTE)hKey;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v37, &lpData);
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
            *a5,
            0LL,
            L"value",
            0LL);
    v21 = v22;
    if ( v22 < 0 )
    {
      v23 = 527LL;
LABEL_34:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v23,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v22);
      goto LABEL_70;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
            *a5,
            0LL,
            L"name",
            0LL);
    v21 = v22;
    if ( v22 < 0 )
    {
      v23 = 530LL;
      goto LABEL_34;
    }
    if ( *((_QWORD *)a3 + 3) < 8uLL )
      v24 = (__int64 *)a3;
    else
      v24 = *(__int64 **)a3;
    v22 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a5 + 224LL))(*a5, v24);
    v21 = v22;
    if ( v22 < 0 )
    {
      v23 = 531LL;
      goto LABEL_34;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
    v21 = v22;
    if ( v22 < 0 )
    {
      v23 = 532LL;
      goto LABEL_34;
    }
    Type[1] = 0;
    Type[0] = 0;
    if ( *((_QWORD *)a3 + 3) < 8uLL )
      v25 = a3;
    else
      v25 = *(const WCHAR **)a3;
    Value = RegQueryValueExW(hKey[0], v25, 0LL, &Type[1], 0LL, Type);
    if ( Value )
    {
      v21 = wil::details::in1diag3::Return_Win32PreRelease(
              retaddr,
              (void *)0x219,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
              (const char *)Value);
      goto LABEL_70;
    }
    nstd::make_unique<unsigned char [0]>(&lpData, Type[0]);
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(const WCHAR **)a3;
    v27 = lpData;
    v28 = RegQueryValueExW(hKey[0], a3, 0LL, &Type[1], lpData, Type);
    if ( v28 )
    {
      v21 = wil::details::in1diag3::Return_Win32PreRelease(
              retaddr,
              (void *)0x21E,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
              (const char *)v28);
LABEL_69:
      operator delete[](v27);
LABEL_70:
      if ( v38 )
        ATL::CRegKey::Close(v37);
      goto LABEL_72;
    }
    v42 = 7LL;
    v41[2] = 0LL;
    LOWORD(v41[0]) = 0;
    v44 = 7LL;
    v43[2] = 0LL;
    LOWORD(v43[0]) = 0;
    ValueFromRegKeyQueryResult = (void **)Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(
                                            v45,
                                            Type[1],
                                            (__int64)v27,
                                            Type[0]);
    std::wstring::operator=(v41, ValueFromRegKeyQueryResult);
    std::wstring::_Tidy(v45, 1, 0LL);
    v30 = Microsoft::Diagnostics::Utils::ConvertRegistryTypeToString(&Type[1], v43);
    v21 = v30;
    if ( v30 >= 0 )
    {
      v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
              *a5,
              0LL,
              L"type",
              0LL);
      v21 = v30;
      if ( v30 >= 0 )
      {
        v32 = v43;
        if ( v44 >= 8 )
          v32 = (void **)v43[0];
        v30 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a5 + 224LL))(*a5, v32);
        v21 = v30;
        if ( v30 >= 0 )
        {
          v30 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
          v21 = v30;
          if ( v30 >= 0 )
          {
            v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                    *a5,
                    0LL,
                    L"data",
                    0LL);
            v21 = v30;
            if ( v30 >= 0 )
            {
              v33 = v41;
              if ( v42 >= 8 )
                v33 = (void **)v41[0];
              v30 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a5 + 224LL))(*a5, v33);
              v21 = v30;
              if ( v30 >= 0 )
              {
                v30 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                v21 = v30;
                if ( v30 >= 0 )
                {
                  v30 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                  v21 = v30;
                  if ( v30 >= 0 )
                  {
                    v30 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                    v21 = v30;
                    if ( v30 >= 0 )
                    {
                      v21 = 0;
                      goto LABEL_68;
                    }
                    v31 = 561LL;
                  }
                  else
                  {
                    v31 = 560LL;
                  }
                }
                else
                {
                  v31 = 559LL;
                }
              }
              else
              {
                v31 = 557LL;
              }
            }
            else
            {
              v31 = 556LL;
            }
          }
          else
          {
            v31 = 553LL;
          }
        }
        else
        {
          v31 = 552LL;
        }
      }
      else
      {
        v31 = 551LL;
      }
    }
    else
    {
      v31 = 548LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v31,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)(unsigned int)v30);
LABEL_68:
    std::wstring::_Tidy(v43, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
    goto LABEL_69;
  }
  v21 = wil::details::in1diag3::Return_Win32PreRelease(
          retaddr,
          (void *)0x209,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)v20);
LABEL_72:
  ATL::CRegKey::Close(hKey);
  return v21;
}
