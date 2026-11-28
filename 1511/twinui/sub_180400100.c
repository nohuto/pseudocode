/*
 * XREFs of sub_180400100 @ 0x180400100
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180400100(__int64 a1, __m128i *a2)
{
  int v2; // r8d
  __int64 v4; // rdi
  __m128i v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 240);
  v4 = a2->m128i_i64[1];
  v6 = a2[1];
  v6.m128i_i32[3] = v2 + _mm_srli_si128(v6, 8).m128i_i32[1];
  v6.m128i_i32[1] += v2;
  (*(void (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD))(*(_QWORD *)v4 + 512LL))(v4, &v6, 0LL, 0LL);
  return (*(__int64 (__fastcall **)(__int64, __m128i *, __int64))(*(_QWORD *)a2->m128i_i64[1] + 512LL))(
           a2->m128i_i64[1],
           a2 + 1,
           25LL);
}
