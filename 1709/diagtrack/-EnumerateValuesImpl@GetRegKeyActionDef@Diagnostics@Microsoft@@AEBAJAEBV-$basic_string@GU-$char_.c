/*
 * XREFs of ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BB428
 * Callers:
 *     ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BB17C (-EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003598 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180033AC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800667FC (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B9C74 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4)
{
  const WCHAR *v5; // rax
  __int64 v6; // r10
  unsigned __int32 v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  DWORD v11; // esi
  WCHAR *v12; // r8
  unsigned __int32 v13; // eax
  unsigned int v14; // ebx
  DWORD v15; // eax
  __int64 v16; // rdx
  LPWSTR *v17; // rax
  WCHAR *v18; // r8
  LSTATUS v19; // eax
  unsigned int v20; // ebx
  LPWSTR *v21; // rax
  _OWORD *ValueFromRegKeyQueryResult; // rax
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  LPWSTR *v29; // rdx
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // eax
  unsigned int v33; // ebx
  int v34; // eax
  unsigned int v35; // ebx
  _QWORD *v36; // rdx
  int v37; // eax
  unsigned int v38; // ebx
  int v39; // eax
  unsigned int v40; // ebx
  int v41; // eax
  unsigned int v42; // ebx
  __int128 *v43; // rdx
  int v44; // eax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  int v48; // eax
  unsigned int v49; // ebx
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  LPBYTE lpData; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cchValueName; // [rsp+50h] [rbp-B8h] BYREF
  DWORD Type; // [rsp+54h] [rbp-B4h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+60h] [rbp-A8h]
  LPWSTR lpValueName[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v57; // [rsp+78h] [rbp-90h]
  unsigned __int64 v58; // [rsp+80h] [rbp-88h]
  _QWORD v59[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v60; // [rsp+A0h] [rbp-68h]
  __int128 v61; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v63; // [rsp+C0h] [rbp-48h]
  _OWORD v64[2]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v55 = -2LL;
  try
  {
    hKey = 0LL;
    v5 = (const WCHAR *)std::wstring::c_str(a2);
    v7 = RegOpenKeyExW(*(HKEY *)(v6 + 136), v5, 0, 0x20019u, &hKey);
    if ( v7 )
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x15C,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
             (const char *)v7);
      if ( hKey )
        RegCloseKey(hKey);
      result = v8;
    }
    else
    {
      v11 = 0;
      while ( 1 )
      {
        cchValueName = 260;
        std::wstring::wstring((__int64)lpValueName, 0x104uLL, 0LL);
        Type = 0;
        cbData = 0;
        v12 = (WCHAR *)lpValueName;
        if ( v58 >= 8 )
          v12 = lpValueName[0];
        v13 = RegEnumValueW(hKey, v11, v12, &cchValueName, 0LL, &Type, 0LL, &cbData);
        if ( v13 != 234 && v13 )
        {
          v14 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x173,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                  (const char *)v13);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v14;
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
          if ( v15 > v57 )
          {
            std::wstring::append((__int64)lpValueName, v15 - v57, 0LL);
          }
          else
          {
            v57 = v15;
            v17 = lpValueName;
            if ( v58 >= 8 )
              v17 = (LPWSTR *)lpValueName[0];
            *((_WORD *)v17 + v16) = 0;
          }
        }
        std::make_unique<unsigned char [0],void>(&lpData, cbData);
        v62 = 0LL;
        v63 = 7LL;
        LOWORD(v61) = 0;
        v59[2] = 0LL;
        v60 = 7LL;
        LOWORD(v59[0]) = 0;
        v18 = (WCHAR *)lpValueName;
        if ( v58 >= 8 )
          v18 = lpValueName[0];
        v19 = RegEnumValueW(hKey, v11, v18, &cchValueName, 0LL, &Type, lpData, &cbData);
        v20 = v19;
        if ( v19 )
        {
          if ( v19 > 0 )
            v20 = (unsigned __int16)v19 | 0x80070000;
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v20;
        }
        if ( cchValueName > v57 )
        {
          std::wstring::append((__int64)lpValueName, cchValueName - v57, 0LL);
        }
        else
        {
          v57 = cchValueName;
          v21 = lpValueName;
          if ( v58 >= 8 )
            v21 = (LPWSTR *)lpValueName[0];
          *((_WORD *)v21 + cchValueName) = 0;
        }
        ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                       v64,
                                       Type,
                                       (unsigned int *)lpData,
                                       cbData);
        std::wstring::operator=(&v61, (__int64)ValueFromRegKeyQueryResult);
        std::wstring::_Tidy_deallocate((__int64)v64);
        v23 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, (char *)v59);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x195,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v23);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v24;
        }
        v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
                *a4,
                0LL,
                L"value",
                0LL);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x199,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v26;
        }
        v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
                *a4,
                0LL,
                L"name",
                0LL);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x19C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v27);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v28;
        }
        v29 = lpValueName;
        if ( v58 >= 8 )
          v29 = (LPWSTR *)lpValueName[0];
        v30 = (*(__int64 (__fastcall **)(_QWORD, LPWSTR *))(*(_QWORD *)*a4 + 224LL))(*a4, v29);
        v31 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x19D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v30);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v31;
        }
        v32 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x19E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v32);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v33;
        }
        v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
                *a4,
                0LL,
                L"type",
                0LL);
        v35 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1A1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v34);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v35;
        }
        v36 = v59;
        if ( v60 >= 8 )
          v36 = (_QWORD *)v59[0];
        v37 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a4 + 224LL))(*a4, v36);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1A2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v37);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v38;
        }
        v39 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1A3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v39);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v40;
        }
        v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const char *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
                *a4,
                0LL,
                L"data",
                0LL);
        v42 = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1A6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v41);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v42;
        }
        v43 = &v61;
        if ( v63 >= 8 )
          v43 = (__int128 *)v61;
        v44 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*a4 + 224LL))(*a4, v43);
        v45 = v44;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1A7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v44);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v45;
        }
        v46 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
        v47 = v46;
        if ( v46 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1A8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v46);
          std::wstring::_Tidy_deallocate((__int64)v59);
          std::wstring::_Tidy_deallocate((__int64)&v61);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v47;
        }
        v48 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
        v49 = v48;
        if ( v48 < 0 )
          break;
        ++v11;
        std::wstring::_Tidy_deallocate((__int64)v59);
        std::wstring::_Tidy_deallocate((__int64)&v61);
        if ( lpData )
          operator delete(lpData);
        std::wstring::_Tidy_deallocate((__int64)lpValueName);
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1AA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v48);
      std::wstring::_Tidy_deallocate((__int64)v59);
      std::wstring::_Tidy_deallocate((__int64)&v61);
      if ( lpData )
        operator delete(lpData);
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
      if ( hKey )
        RegCloseKey(hKey);
      result = v49;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v9);
  }
  return result;
}
