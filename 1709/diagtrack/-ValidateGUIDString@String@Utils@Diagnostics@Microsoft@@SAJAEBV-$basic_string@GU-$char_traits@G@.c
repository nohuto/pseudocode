/*
 * XREFs of ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18003D5AC
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003B7A0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x18003A074 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A074.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ValidateGUIDString(unsigned __int64 *a1)
{
  _WORD *v1; // rax
  char **v2; // rax
  __int64 v3; // rax
  const OLECHAR *p_lpsz; // rcx
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  __int128 lpsz; // [rsp+30h] [rbp-88h] BYREF
  __m128i si128; // [rsp+40h] [rbp-78h]
  CLSID pclsid; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v12[32]; // [rsp+60h] [rbp-58h] BYREF
  char *Src[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    *(_QWORD *)&pclsid.Data1 = 0LL;
    *(_QWORD *)pclsid.Data4 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(lpsz) = 0;
    if ( !a1[2] )
      goto LABEL_7;
    v1 = a1;
    if ( a1[3] >= 8 )
      v1 = (_WORD *)*a1;
    if ( *v1 == 123 )
    {
LABEL_7:
      std::wstring::operator=((char *)&lpsz, a1);
    }
    else
    {
      v2 = std::operator+<unsigned short>(Src, L"{", a1);
      v3 = std::operator+<unsigned short>((__int64)v12, (const void **)v2, L"}");
      std::wstring::operator=(&lpsz, v3);
      std::wstring::_Tidy_deallocate((__int64)v12);
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
    p_lpsz = (const OLECHAR *)&lpsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      p_lpsz = (const OLECHAR *)lpsz;
    v5 = CLSIDFromString(p_lpsz, &pclsid);
    v6 = v5;
    if ( v5 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)&lpsz);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x24C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)(unsigned int)v5);
      std::wstring::_Tidy_deallocate((__int64)&lpsz);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x24F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           v7);
  }
  return result;
}
