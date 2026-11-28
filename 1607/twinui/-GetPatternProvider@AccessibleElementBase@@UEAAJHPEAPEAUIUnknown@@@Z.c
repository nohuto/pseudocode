/*
 * XREFs of ?GetPatternProvider@AccessibleElementBase@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x1800A5510
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AccessibleElementBase::GetPatternProvider(AccessibleElementBase *this, int a2, struct IUnknown **a3)
{
  int *v4; // rax
  int v5; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  int v10[4]; // [rsp+20h] [rbp-48h] BYREF
  __m128i v11; // [rsp+30h] [rbp-38h]
  __m128i si128; // [rsp+40h] [rbp-28h]
  int v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+54h] [rbp-14h]
  __int64 v15; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 == 10009 && *((_DWORD *)this + 25) == 50032 )
  {
    v9 = (**(__int64 (__fastcall ***)(AccessibleElementBase *, GUID *, struct IUnknown **, struct IUnknown **))this)(
           this,
           &GUID_00000000_0000_0000_c000_000000000046,
           a3,
           a3);
    v7 = v9;
    if ( v9 < 0 )
    {
      v8 = 22LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        (const char *)(unsigned int)v9,
        v10[0]);
    }
  }
  else
  {
    v4 = v10;
    v5 = *((_DWORD *)this + 24);
    *(__m128i *)v10 = _mm_load_si128((const __m128i *)&_xmm);
    v13 = 256;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v14 = 10006;
    v11 = _mm_load_si128((const __m128i *)&_xmm);
    while ( (v5 & *v4) == 0 || a2 != v4[1] )
    {
      v4 += 2;
      if ( v4 == (int *)&v15 )
        return 2147746308LL;
    }
    v9 = (**(__int64 (__fastcall ***)(AccessibleElementBase *, GUID *, struct IUnknown **))this)(
           this,
           &GUID_00000000_0000_0000_c000_000000000046,
           a3);
    v7 = v9;
    if ( v9 < 0 )
    {
      v8 = 43LL;
      goto LABEL_11;
    }
  }
  return v7;
}
