/*
 * XREFs of ?ValidateGUIDString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180034244
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180030DA4 (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x180034164 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180034164.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1800365EC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800365EC.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::ValidateGUIDString(_QWORD *a1)
{
  _WORD *v1; // rax
  __int64 v2; // rax
  void *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  const OLECHAR *v6; // rcx
  HRESULT v7; // eax
  __int64 v8; // rdx
  unsigned __int32 v9; // ebx
  LPCOLESTR lpsz[3]; // [rsp+30h] [rbp-21h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-9h]
  CLSID pclsid; // [rsp+50h] [rbp-1h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v15[32]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)&pclsid.Data1 = 0LL;
  *(_QWORD *)pclsid.Data4 = 0LL;
  v12 = 7LL;
  lpsz[2] = 0LL;
  LOWORD(lpsz[0]) = 0;
  if ( !a1[2] || (a1[3] < 8uLL ? (v1 = a1) : (v1 = (_WORD *)*a1), *v1 == 123) )
  {
    std::wstring::operator=(lpsz, a1);
  }
  else
  {
    v2 = std::operator+<unsigned short>((__int64)v15, (__int64)L"{", (__int64)a1);
    v3 = (void *)std::operator+<unsigned short>(v14, v2, L"}");
    std::wstring::operator=(lpsz, v3);
    LOBYTE(v4) = 1;
    std::wstring::_Tidy(v14, v4, 0LL);
    LOBYTE(v5) = 1;
    std::wstring::_Tidy(v15, v5, 0LL);
  }
  v6 = (const OLECHAR *)lpsz;
  if ( v12 >= 8 )
    v6 = lpsz[0];
  v7 = CLSIDFromString(v6, &pclsid);
  v9 = v7;
  if ( v7 >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA31,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v7);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(lpsz, v8, 0LL);
  return v9;
}
