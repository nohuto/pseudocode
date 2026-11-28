/*
 * XREFs of _lambda_20b497e6bdfa737f92b58a6fd8746f89_::operator() @ 0x180089F98
 * Callers:
 *     ?DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@5@K@Z @ 0x18008A50C (-DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18008B2A8 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_20b497e6bdfa737f92b58a6fd8746f89_::operator()(__int64 a1, __int64 a2, HKEY a3, __int64 a4)
{
  DWORD i; // esi
  WCHAR *v8; // r8
  LSTATUS v9; // eax
  signed int v10; // ecx
  DWORD v11; // eax
  __int64 v12; // rdx
  LPWSTR *v13; // rax
  WCHAR *v14; // r8
  LPBYTE v15; // rbx
  LSTATUS v16; // eax
  unsigned int v17; // edi
  LPWSTR *v18; // rax
  __int64 v19; // rcx
  unsigned int lpReserved; // [rsp+28h] [rbp-59h]
  DWORD cchValueName; // [rsp+48h] [rbp-39h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-35h] BYREF
  DWORD Type; // [rsp+50h] [rbp-31h] BYREF
  DWORD v25; // [rsp+58h] [rbp-29h] BYREF
  DWORD v26; // [rsp+60h] [rbp-21h] BYREF
  LPBYTE lpData; // [rsp+68h] [rbp-19h] BYREF
  int v28[2]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v29; // [rsp+78h] [rbp-9h]
  LPWSTR lpValueName[2]; // [rsp+80h] [rbp-1h] BYREF
  unsigned __int64 v31; // [rsp+90h] [rbp+Fh]
  unsigned __int64 v32; // [rsp+98h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v29 = -2LL;
  for ( i = 0; ; ++i )
  {
    cchValueName = 260;
    std::wstring::wstring((__int64)lpValueName, 260LL, 0LL, a4);
    Type = 0;
    cbData = 0;
    v8 = (WCHAR *)lpValueName;
    if ( v32 >= 8 )
      v8 = lpValueName[0];
    v9 = RegEnumValueW(a3, i, v8, &cchValueName, 0LL, &Type, 0LL, &cbData);
    if ( v9 != 234 )
    {
      v10 = v9 > 0 ? (unsigned __int16)v9 | 0x80070000 : v9;
      if ( v10 < 0 )
        break;
    }
    if ( cchValueName < 0x104 )
    {
      cchValueName = 260;
    }
    else
    {
      v11 = cchValueName + 1;
      cchValueName = v11;
      v12 = v11;
      if ( v11 > v31 )
      {
        std::wstring::append(lpValueName, v11 - v31, 0);
      }
      else
      {
        v31 = v11;
        v13 = lpValueName;
        if ( v32 >= 8 )
          v13 = (LPWSTR *)lpValueName[0];
        *((_WORD *)v13 + v12) = 0;
      }
    }
    std::make_unique<unsigned char [0]>(&lpData, cbData);
    v14 = (WCHAR *)lpValueName;
    if ( v32 >= 8 )
      v14 = lpValueName[0];
    v15 = lpData;
    v16 = RegEnumValueW(a3, i, v14, &cchValueName, 0LL, &Type, lpData, &cbData);
    v17 = v16;
    if ( v16 )
    {
      if ( v16 > 0 )
        v17 = (unsigned __int16)v16 | 0x80070000;
      goto LABEL_36;
    }
    if ( cchValueName > v31 )
    {
      std::wstring::append(lpValueName, cchValueName - v31, 0);
    }
    else
    {
      v31 = cchValueName;
      v18 = lpValueName;
      if ( v32 >= 8 )
        v18 = (LPWSTR *)lpValueName[0];
      *((_WORD *)v18 + cchValueName) = 0;
    }
    v25 = cbData;
    *(_QWORD *)v28 = v15;
    v26 = Type;
    v19 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
    if ( !v19 )
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64, LPWSTR *, DWORD *, int *, DWORD *))(*(_QWORD *)v19 + 16LL))(
            v19,
            a2,
            lpValueName,
            &v26,
            v28,
            &v25) )
    {
      v17 = -2147023269;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCBA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)0x8007065BLL);
LABEL_36:
      if ( v15 )
        operator delete(v15);
      std::wstring::_Tidy(lpValueName, 1, 0LL);
      return v17;
    }
    if ( v15 )
      operator delete(v15);
    std::wstring::_Tidy(lpValueName, 1, 0LL);
  }
  if ( v9 != 259 )
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0xC94,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v9,
      lpReserved);
  std::wstring::_Tidy(lpValueName, 1, 0LL);
  return 0LL;
}
