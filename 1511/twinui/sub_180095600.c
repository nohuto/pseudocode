/*
 * XREFs of sub_180095600 @ 0x180095600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180095600(__int64 a1, int a2, __int64 a3)
{
  __int64 *v4; // rax
  int v5; // ecx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  _OWORD v10[3]; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+50h] [rbp-18h]
  int v12; // [rsp+54h] [rbp-14h]
  __int64 v13; // [rsp+58h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 == 10009 && *(_DWORD *)(a1 + 100) == 50032 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))a1)(a1, &iid, a3);
    v8 = v7;
    if ( v7 < 0 )
      sub_1800E45D0(retaddr, 22LL, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", (unsigned int)v7);
    return v8;
  }
  v4 = (__int64 *)v10;
  v5 = *(_DWORD *)(a1 + 96);
  v10[0] = _mm_load_si128((const __m128i *)&xmmword_18063A970);
  v11 = 256;
  v10[2] = _mm_load_si128((const __m128i *)&xmmword_18063A980);
  v12 = 10006;
  v10[1] = _mm_load_si128((const __m128i *)&xmmword_18063A960);
  while ( (v5 & *(_DWORD *)v4) == 0 || a2 != *((_DWORD *)v4 + 1) )
  {
    if ( ++v4 == &v13 )
      return 2147746308LL;
  }
  v9 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))a1)(a1, &iid, a3);
  v8 = v9;
  if ( v9 >= 0 )
    return v8;
  sub_1800E45D0(retaddr, 43LL, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", (unsigned int)v9);
  return v8;
}
