/*
 * XREFs of sub_180400590 @ 0x180400590
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180400590(__int64 a1, __m128i *a2)
{
  int v3; // ecx
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 v6; // rdx
  __m128i v7; // [rsp+20h] [rbp-28h] BYREF

  if ( a2->m128i_i32[0] == 8 )
  {
    v3 = *(_DWORD *)(a1 + 736);
    v4 = a2->m128i_i64[1];
    v7 = a2[1];
    v7.m128i_i32[3] = v3 + _mm_srli_si128(v7, 8).m128i_i32[1];
    v7.m128i_i32[1] += v3;
    (*(void (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 504LL))(
      v4,
      a2,
      0LL,
      0LL,
      v7.m128i_i64[0],
      v7.m128i_i64[1]);
    (*(void (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD))(*(_QWORD *)a2->m128i_i64[1] + 512LL))(
      a2->m128i_i64[1],
      a2 + 1,
      0LL,
      0LL);
    return (*(__int64 (__fastcall **)(__int64, __m128i *, __int64))(*(_QWORD *)a2->m128i_i64[1] + 512LL))(
             a2->m128i_i64[1],
             &v7,
             26LL);
  }
  else if ( a2->m128i_i32[0] == 9 )
  {
    (*(void (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD))(*(_QWORD *)a2->m128i_i64[1] + 504LL))(
      a2->m128i_i64[1],
      a2,
      0LL,
      0LL);
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2->m128i_i64[1] + 504LL))(
             a2->m128i_i64[1],
             v6,
             30LL);
  }
  return result;
}
