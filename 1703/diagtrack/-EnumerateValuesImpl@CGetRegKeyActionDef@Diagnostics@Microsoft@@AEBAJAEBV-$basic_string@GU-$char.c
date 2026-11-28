/*
 * XREFs of ?EnumerateValuesImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180181F14
 * Callers:
 *     ?EnumerateValues@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180181C68 (-EnumerateValues@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800E4EB0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013CF64 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateValuesImpl(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4)
{
  const WCHAR *v7; // rax
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  DWORD v12; // esi
  WCHAR *v13; // r8
  unsigned __int32 v14; // eax
  unsigned int v15; // ebx
  DWORD v16; // eax
  __int64 v17; // rdx
  LPWSTR *v18; // rax
  WCHAR *v19; // r8
  LSTATUS v20; // eax
  unsigned int v21; // ebx
  LPWSTR *v22; // rax
  void **ValueFromRegKeyQueryResult; // rax
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  LPWSTR *v30; // rdx
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // eax
  unsigned int v34; // ebx
  int v35; // eax
  unsigned int v36; // ebx
  _QWORD *v37; // rdx
  int v38; // eax
  unsigned int v39; // ebx
  int v40; // eax
  unsigned int v41; // ebx
  int v42; // eax
  unsigned int v43; // ebx
  void **v44; // rdx
  int v45; // eax
  unsigned int v46; // ebx
  int v47; // eax
  unsigned int v48; // ebx
  int v49; // eax
  unsigned int v50; // ebx
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  LPBYTE lpData; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cchValueName; // [rsp+50h] [rbp-B8h] BYREF
  DWORD Type; // [rsp+54h] [rbp-B4h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A8h]
  LPWSTR lpValueName[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v58; // [rsp+78h] [rbp-90h]
  unsigned __int64 v59; // [rsp+80h] [rbp-88h]
  _QWORD v60[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v61; // [rsp+A0h] [rbp-68h]
  void *v62[3]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v63; // [rsp+C0h] [rbp-48h]
  void *Src[4]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v56 = -2LL;
  try
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v7 = (const WCHAR *)std::wstring::c_str(a2);
    v8 = RegOpenKeyExW(*(HKEY *)(a1 + 136), v7, 0, 0x20019u, &hKey);
    if ( v8 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x151,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
             (const char *)v8);
      if ( hKey )
        RegCloseKey(hKey);
      result = v9;
    }
    else
    {
      v12 = 0;
      while ( 1 )
      {
        cchValueName = 260;
        std::wstring::wstring((const void **)lpValueName, 0x104uLL, 0);
        Type = 0;
        cbData = 0;
        v13 = (WCHAR *)lpValueName;
        if ( v59 >= 8 )
          v13 = lpValueName[0];
        v14 = RegEnumValueW(hKey, v12, v13, &cchValueName, 0LL, &Type, 0LL, &cbData);
        if ( v14 != 234 && v14 )
        {
          v15 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x168,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                  (const char *)v14);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v15;
        }
        if ( cchValueName < 0x104 )
        {
          cchValueName = 260;
        }
        else
        {
          v16 = cchValueName + 1;
          cchValueName = v16;
          v17 = v16;
          if ( v16 > v58 )
          {
            std::wstring::append(lpValueName, v16 - v58, 0);
          }
          else
          {
            v58 = v16;
            v18 = lpValueName;
            if ( v59 >= 8 )
              v18 = (LPWSTR *)lpValueName[0];
            *((_WORD *)v18 + v17) = 0;
          }
        }
        std::make_unique<unsigned char [0]>(&lpData, cbData);
        v62[2] = 0LL;
        v63 = 7LL;
        LOWORD(v62[0]) = 0;
        v60[2] = 0LL;
        v61 = 7LL;
        LOWORD(v60[0]) = 0;
        v19 = (WCHAR *)lpValueName;
        if ( v59 >= 8 )
          v19 = lpValueName[0];
        v20 = RegEnumValueW(hKey, v12, v19, &cchValueName, 0LL, &Type, lpData, &cbData);
        v21 = v20;
        if ( v20 )
        {
          if ( v20 > 0 )
            v21 = (unsigned __int16)v20 | 0x80070000;
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v21;
        }
        if ( cchValueName > v58 )
        {
          std::wstring::append(lpValueName, cchValueName - v58, 0);
        }
        else
        {
          v58 = cchValueName;
          v22 = lpValueName;
          if ( v59 >= 8 )
            v22 = (LPWSTR *)lpValueName[0];
          *((_WORD *)v22 + cchValueName) = 0;
        }
        ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                       Src,
                                       Type,
                                       (char *)lpData,
                                       cbData);
        std::wstring::operator=(v62, ValueFromRegKeyQueryResult);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        v24 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, (char *)v60);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x18A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v24);
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v25;
        }
        v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
                *a4,
                0LL,
                L"value",
                0LL);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x18E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v27;
        }
        v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
                *a4,
                0LL,
                L"name",
                0LL);
        v29 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x191,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v28);
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v29;
        }
        v30 = lpValueName;
        if ( v59 >= 8 )
          v30 = (LPWSTR *)lpValueName[0];
        v31 = (*(__int64 (__fastcall **)(_QWORD, LPWSTR *))(*(_QWORD *)*a4 + 224LL))(*a4, v30);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x192,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v31);
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v32;
        }
        v33 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x193,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v33);
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v34;
        }
        v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
                *a4,
                0LL,
                L"type",
                0LL);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x196,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v35);
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v36;
        }
        v37 = v60;
        if ( v61 >= 8 )
          v37 = (_QWORD *)v60[0];
        v38 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a4 + 224LL))(*a4, v37);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x197,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v38);
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v39;
        }
        v40 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x198,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v40);
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v41;
        }
        v42 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
                *a4,
                0LL,
                L"data",
                0LL);
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x19B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v42);
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v43;
        }
        v44 = v62;
        if ( v63 >= 8 )
          v44 = (void **)v62[0];
        v45 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a4 + 224LL))(*a4, v44);
        v46 = v45;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x19C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v45);
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v46;
        }
        v47 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
        v48 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x19D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v47);
          std::wstring::_Tidy_deallocate_only((__int64)v60);
          std::wstring::_Tidy_deallocate_only((__int64)v62);
          if ( lpData )
            operator delete(lpData);
          std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
          if ( hKey )
            RegCloseKey(hKey);
          return v48;
        }
        v49 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
        v50 = v49;
        if ( v49 < 0 )
          break;
        ++v12;
        std::wstring::_Tidy_deallocate_only((__int64)v60);
        std::wstring::_Tidy_deallocate_only((__int64)v62);
        if ( lpData )
          operator delete(lpData);
        std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x19F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v49);
      std::wstring::_Tidy_deallocate_only((__int64)v60);
      std::wstring::_Tidy_deallocate_only((__int64)v62);
      if ( lpData )
        operator delete(lpData);
      std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
      if ( hKey )
        RegCloseKey(hKey);
      result = v50;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v10);
  }
  return result;
}
