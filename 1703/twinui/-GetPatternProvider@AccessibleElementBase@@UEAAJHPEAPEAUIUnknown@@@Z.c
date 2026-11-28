/*
 * XREFs of ?GetPatternProvider@AccessibleElementBase@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x1800ECF50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AccessibleElementBase::GetPatternProvider(
        AccessibleElementBase *this,
        int patternId,
        IUnknown **ppRetVal)
{
  AccessibleElementBase::GetPatternProvider::__l2::<unnamed_type_patterns> *v4; // rax
  AccessibleElementFlags flags; // r8d
  HRESULT v7; // ebx
  unsigned int v8; // edx
  int v9; // eax
  AccessibleElementBase::GetPatternProvider::__l2::<unnamed_type_patterns> patterns[7]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+58h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( patternId == 10009 && this->_controlTypeId == 50032 )
  {
    v7 = ((__int64 (__fastcall *)(AccessibleElementBase *, GUID *, IUnknown **, IUnknown **))this->QueryInterface)(
           this,
           &GUID_00000000_0000_0000_c000_000000000046,
           ppRetVal,
           ppRetVal);
    if ( v7 < 0 )
    {
      v8 = 22;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        v7);
    }
  }
  else
  {
    v4 = patterns;
    flags = this->_flags;
    *(__m128i *)&patterns[0].flag = _mm_load_si128((const __m128i *)&_xmm);
    patterns[6].flag = 256;
    *(__m128i *)&patterns[4].flag = _mm_load_si128((const __m128i *)&_xmm);
    patterns[6].patternId = 10006;
    *(__m128i *)&patterns[2].flag = _mm_load_si128((const __m128i *)&_xmm);
    while ( (flags & v4->flag) == 0 || patternId != v4->patternId )
    {
      if ( ++v4 == (AccessibleElementBase::GetPatternProvider::__l2::<unnamed_type_patterns> *)&v11 )
        return 2147746308LL;
    }
    v9 = this->QueryInterface(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)ppRetVal);
    v7 = v9;
    if ( v9 < 0 )
    {
      v8 = 43;
      goto LABEL_11;
    }
  }
  return (unsigned int)v7;
}
