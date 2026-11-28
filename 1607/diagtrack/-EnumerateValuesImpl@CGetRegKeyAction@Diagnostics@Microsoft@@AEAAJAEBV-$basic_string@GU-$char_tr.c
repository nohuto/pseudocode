/*
 * XREFs of ?EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180125288
 * Callers:
 *     ?EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180125074 (-EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800A1670 (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ?ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E8B00 (-ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4)
{
  const WCHAR *v7; // rax
  PHKEY phkResult; // r8
  unsigned __int32 v9; // eax
  __int64 v10; // r9
  unsigned int v11; // edi
  DWORD v12; // r14d
  WCHAR *v13; // r8
  unsigned __int32 v14; // eax
  DWORD v15; // eax
  __int64 v16; // rdx
  LPWSTR *v17; // rax
  WCHAR *v18; // r8
  char *v19; // rbx
  LSTATUS v20; // eax
  LPWSTR *v21; // rax
  _QWORD *ValueFromRegKeyQueryResult; // rax
  int v23; // eax
  LPWSTR *v24; // rdx
  _QWORD *v25; // rdx
  _QWORD *v26; // rdx
  __int64 v27; // rdx
  DWORD cchValueName; // [rsp+48h] [rbp-79h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-75h] BYREF
  DWORD Type; // [rsp+50h] [rbp-71h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-69h] BYREF
  LPBYTE lpData[2]; // [rsp+60h] [rbp-61h] BYREF
  LPWSTR lpValueName[2]; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int64 v35; // [rsp+80h] [rbp-41h]
  unsigned __int64 v36; // [rsp+88h] [rbp-39h]
  _QWORD v37[3]; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int64 v38; // [rsp+A8h] [rbp-19h]
  _QWORD v39[3]; // [rsp+B0h] [rbp-11h] BYREF
  unsigned __int64 v40; // [rsp+C8h] [rbp+7h]
  _QWORD v41[4]; // [rsp+D0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  lpData[1] = (LPBYTE)-2LL;
  hKey = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  v7 = (const WCHAR *)std::wstring::c_str(a2);
  v9 = RegOpenKeyExW(*(HKEY *)(a1 + 136), v7, 0, 0x20019u, phkResult);
  if ( v9 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x15B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)v9);
  }
  else
  {
    v12 = 0;
    while ( 1 )
    {
      cchValueName = 260;
      std::wstring::wstring((__int64)lpValueName, 260LL, 0LL, v10);
      Type = 0;
      cbData = 0;
      v13 = (WCHAR *)lpValueName;
      if ( v36 >= 8 )
        v13 = lpValueName[0];
      v14 = RegEnumValueW(hKey, v12, v13, &cchValueName, 0LL, &Type, 0LL, &cbData);
      if ( v14 != 234 && v14 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x172,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                (const char *)v14);
        goto LABEL_62;
      }
      if ( cchValueName < 0x104 )
      {
        cchValueName = 260;
      }
      else
      {
        v15 = cchValueName + 1;
        cchValueName = v15;
        v16 = v15;
        if ( v15 > v35 )
        {
          std::wstring::append(lpValueName, v15 - v35, 0);
        }
        else
        {
          v35 = v15;
          v17 = lpValueName;
          if ( v36 >= 8 )
            v17 = (LPWSTR *)lpValueName[0];
          *((_WORD *)v17 + v16) = 0;
        }
      }
      std::make_unique<unsigned char [0]>(lpData, cbData);
      v40 = 7LL;
      v39[2] = 0LL;
      LOWORD(v39[0]) = 0;
      v38 = 7LL;
      v37[2] = 0LL;
      LOWORD(v37[0]) = 0;
      v18 = (WCHAR *)lpValueName;
      if ( v36 >= 8 )
        v18 = lpValueName[0];
      v19 = (char *)lpData[0];
      v20 = RegEnumValueW(hKey, v12, v18, &cchValueName, 0LL, &Type, lpData[0], &cbData);
      v11 = v20;
      if ( v20 )
        break;
      if ( cchValueName > v35 )
      {
        std::wstring::append(lpValueName, cchValueName - v35, 0);
      }
      else
      {
        v35 = cchValueName;
        v21 = lpValueName;
        if ( v36 >= 8 )
          v21 = (LPWSTR *)lpValueName[0];
        *((_WORD *)v21 + cchValueName) = 0;
      }
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(v41, Type, v19, cbData);
      std::wstring::operator=(v39, ValueFromRegKeyQueryResult);
      std::wstring::_Tidy(v41, 1, 0LL);
      v23 = Microsoft::Diagnostics::Utils::ConvertRegistryTypeToString(&Type, v37);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 404LL;
        goto LABEL_46;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"value",
              0LL);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 408LL;
        goto LABEL_46;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"name",
              0LL);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 411LL;
        goto LABEL_46;
      }
      v24 = lpValueName;
      if ( v36 >= 8 )
        v24 = (LPWSTR *)lpValueName[0];
      v23 = (*(__int64 (__fastcall **)(_QWORD, LPWSTR *))(*(_QWORD *)*a4 + 224LL))(*a4, v24);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 412LL;
        goto LABEL_46;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 413LL;
        goto LABEL_46;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"type",
              0LL);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 416LL;
        goto LABEL_46;
      }
      v25 = v37;
      if ( v38 >= 8 )
        v25 = (_QWORD *)v37[0];
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a4 + 224LL))(*a4, v25);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 417LL;
        goto LABEL_46;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 418LL;
        goto LABEL_46;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const char *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"data",
              0LL);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 421LL;
        goto LABEL_46;
      }
      v26 = v39;
      if ( v40 >= 8 )
        v26 = (_QWORD *)v39[0];
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a4 + 224LL))(*a4, v26);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 422LL;
        goto LABEL_46;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 423LL;
        goto LABEL_46;
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v11 = v23;
      if ( v23 < 0 )
      {
        v27 = 425LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v23);
        goto LABEL_60;
      }
      ++v12;
      std::wstring::_Tidy(v37, 1, 0LL);
      std::wstring::_Tidy(v39, 1, 0LL);
      if ( v19 )
        operator delete(v19);
      std::wstring::_Tidy(lpValueName, 1, 0LL);
    }
    if ( v20 > 0 )
      v11 = (unsigned __int16)v20 | 0x80070000;
LABEL_60:
    std::wstring::_Tidy(v37, 1, 0LL);
    std::wstring::_Tidy(v39, 1, 0LL);
    if ( v19 )
      operator delete(v19);
LABEL_62:
    std::wstring::_Tidy(lpValueName, 1, 0LL);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v11;
}
