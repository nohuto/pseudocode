/*
 * XREFs of ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18005BB80
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005BAAC (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x180036BC0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180036BC0.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ValidateGUIDString(__int64 a1)
{
  _WORD *v1; // rax
  _QWORD *v2; // rax
  void **v3; // rax
  const OLECHAR *v4; // rcx
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-98h]
  LPCOLESTR lpsz[3]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-70h]
  CLSID pclsid; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v13[4]; // [rsp+60h] [rbp-58h] BYREF
  _QWORD Src[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    *(_QWORD *)&pclsid.Data1 = 0LL;
    *(_QWORD *)pclsid.Data4 = 0LL;
    lpsz[2] = 0LL;
    v11 = 7LL;
    LOWORD(lpsz[0]) = 0;
    if ( !*(_QWORD *)(a1 + 16) || (*(_QWORD *)(a1 + 24) < 8uLL ? (v1 = (_WORD *)a1) : (v1 = *(_WORD **)a1), *v1 == 123) )
    {
      std::wstring::operator=((void **)lpsz, (void **)a1);
    }
    else
    {
      v2 = std::operator+<unsigned short>(Src, L"{", a1);
      v3 = (void **)std::operator+<unsigned short>(v13, v2, L"}");
      std::wstring::operator=((void **)lpsz, v3);
      std::wstring::_Tidy_deallocate_only((__int64)v13);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
    }
    v4 = (const OLECHAR *)lpsz;
    if ( v11 >= 8 )
      v4 = lpsz[0];
    v5 = CLSIDFromString(v4, &pclsid);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x23B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)(unsigned int)v5,
        v9);
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      result = v6;
    }
    else
    {
      std::wstring::_Tidy_deallocate_only((__int64)lpsz);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x23E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v7);
  }
  return result;
}
