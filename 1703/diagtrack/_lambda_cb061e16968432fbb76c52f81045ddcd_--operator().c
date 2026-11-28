/*
 * XREFs of _lambda_cb061e16968432fbb76c52f81045ddcd_::operator() @ 0x1800D7520
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x18005CBB4 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800D7CB4 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_cb061e16968432fbb76c52f81045ddcd_::operator()(__int64 a1, __int64 a2, HKEY a3)
{
  DWORD i; // esi
  WCHAR *v7; // r8
  LSTATUS v8; // eax
  signed int v9; // ecx
  DWORD v10; // eax
  __int64 v11; // rdx
  LPWSTR *v12; // rax
  WCHAR *v13; // r8
  LPBYTE v14; // rbx
  LSTATUS v15; // eax
  unsigned int v16; // edi
  LPWSTR *v17; // rax
  __int64 v18; // rcx
  unsigned int lpReserved; // [rsp+28h] [rbp-59h]
  DWORD cchValueName; // [rsp+48h] [rbp-39h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-35h] BYREF
  DWORD Type; // [rsp+50h] [rbp-31h] BYREF
  DWORD v24; // [rsp+58h] [rbp-29h] BYREF
  DWORD v25; // [rsp+60h] [rbp-21h] BYREF
  LPBYTE lpData; // [rsp+68h] [rbp-19h] BYREF
  int v27[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v28; // [rsp+78h] [rbp-9h]
  LPWSTR lpValueName[2]; // [rsp+80h] [rbp-1h] BYREF
  unsigned __int64 v30; // [rsp+90h] [rbp+Fh]
  unsigned __int64 v31; // [rsp+98h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v28 = -2LL;
  for ( i = 0; ; ++i )
  {
    cchValueName = 260;
    std::wstring::wstring((const void **)lpValueName, 0x104uLL, 0);
    Type = 0;
    cbData = 0;
    v7 = (WCHAR *)lpValueName;
    if ( v31 >= 8 )
      v7 = lpValueName[0];
    v8 = RegEnumValueW(a3, i, v7, &cchValueName, 0LL, &Type, 0LL, &cbData);
    if ( v8 != 234 )
    {
      v9 = v8 > 0 ? (unsigned __int16)v8 | 0x80070000 : v8;
      if ( v9 < 0 )
        break;
    }
    if ( cchValueName < 0x104 )
    {
      cchValueName = 260;
    }
    else
    {
      v10 = cchValueName + 1;
      cchValueName = v10;
      v11 = v10;
      if ( v10 > v30 )
      {
        std::wstring::append(lpValueName, v10 - v30, 0);
      }
      else
      {
        v30 = v10;
        v12 = lpValueName;
        if ( v31 >= 8 )
          v12 = (LPWSTR *)lpValueName[0];
        *((_WORD *)v12 + v11) = 0;
      }
    }
    std::make_unique<unsigned char [0]>(&lpData, cbData);
    v13 = (WCHAR *)lpValueName;
    if ( v31 >= 8 )
      v13 = lpValueName[0];
    v14 = lpData;
    v15 = RegEnumValueW(a3, i, v13, &cchValueName, 0LL, &Type, lpData, &cbData);
    v16 = v15;
    if ( v15 )
    {
      if ( v15 > 0 )
        v16 = (unsigned __int16)v15 | 0x80070000;
      goto LABEL_36;
    }
    if ( cchValueName > v30 )
    {
      std::wstring::append(lpValueName, cchValueName - v30, 0);
    }
    else
    {
      v30 = cchValueName;
      v17 = lpValueName;
      if ( v31 >= 8 )
        v17 = (LPWSTR *)lpValueName[0];
      *((_WORD *)v17 + cchValueName) = 0;
    }
    v24 = cbData;
    *(_QWORD *)v27 = v14;
    v25 = Type;
    v18 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
    if ( !v18 )
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64, LPWSTR *, DWORD *, int *, DWORD *))(*(_QWORD *)v18 + 16LL))(
            v18,
            a2,
            lpValueName,
            &v25,
            v27,
            &v24) )
    {
      v16 = -2147023269;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5BA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x8007065BLL);
LABEL_36:
      if ( v14 )
        operator delete(v14);
      std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
      return v16;
    }
    if ( v14 )
      operator delete(v14);
    std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
  }
  if ( v8 != 259 )
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x594,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v8,
      lpReserved);
  std::wstring::_Tidy_deallocate_only((__int64)lpValueName);
  return 0LL;
}
