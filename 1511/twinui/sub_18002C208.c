/*
 * XREFs of sub_18002C208 @ 0x18002C208
 * Callers:
 *     sub_18005FA44 @ 0x18005FA44 (sub_18005FA44.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 * Callees:
 *     sub_18005F99C @ 0x18005F99C (sub_18005F99C.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002C208(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, __m128i *, _QWORD, _QWORD); // rsi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v10)(__int64, __m128i *, _QWORD, _QWORD); // rbx
  int v11; // eax
  __int64 v12; // rdx
  __m128i v13; // [rsp+20h] [rbp-58h] BYREF
  __m128i v14; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  sub_18005F99C(a1, &v13, a1 + 48);
  v6 = *(__int64 (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL);
  if ( (char *)v6 == (char *)sub_18007A000 )
    v7 = sub_18007A000(a2, &v13, 0LL, 0LL);
  else
    v7 = v6(a2, &v13, 0LL, 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = 761LL;
  }
  else
  {
    if ( !a3 )
      return 0LL;
    v14 = v13;
    v14.m128i_i32[1] = _mm_srli_si128(v13, 8).m128i_i32[1] - *(_DWORD *)(a1 + 340);
    v10 = *(__int64 (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD))(*(_QWORD *)a3 + 24LL);
    v11 = (char *)v10 == (char *)sub_18007A000 ? sub_18007A000(a3, &v14, 0LL, 0LL) : v10(a3, &v14, 0LL, 0LL);
    v8 = v11;
    if ( v11 >= 0 )
      return 0LL;
    v12 = 766LL;
  }
  sub_1800E45D0(retaddr, v12, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v8);
  return v8;
}
