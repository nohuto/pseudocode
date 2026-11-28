/*
 * XREFs of sub_1802BD558 @ 0x1802BD558
 * Callers:
 *     sub_18020CA40 @ 0x18020CA40 (sub_18020CA40.c)
 *     sub_18020D420 @ 0x18020D420 (sub_18020D420.c)
 *     sub_18020DFE0 @ 0x18020DFE0 (sub_18020DFE0.c)
 *     sub_180262B70 @ 0x180262B70 (sub_180262B70.c)
 *     sub_1802631B0 @ 0x1802631B0 (sub_1802631B0.c)
 *     sub_1802637A0 @ 0x1802637A0 (sub_1802637A0.c)
 *     sub_18026F310 @ 0x18026F310 (sub_18026F310.c)
 *     sub_18026F920 @ 0x18026F920 (sub_18026F920.c)
 *     sub_180270190 @ 0x180270190 (sub_180270190.c)
 *     sub_1802AAB10 @ 0x1802AAB10 (sub_1802AAB10.c)
 *     sub_1802AB0C0 @ 0x1802AB0C0 (sub_1802AB0C0.c)
 *     sub_1802AB840 @ 0x1802AB840 (sub_1802AB840.c)
 *     sub_1802C19D0 @ 0x1802C19D0 (sub_1802C19D0.c)
 *     sub_1802C1F20 @ 0x1802C1F20 (sub_1802C1F20.c)
 *     sub_1802C2AD0 @ 0x1802C2AD0 (sub_1802C2AD0.c)
 *     sub_1802C3250 @ 0x1802C3250 (sub_1802C3250.c)
 *     sub_1802C4500 @ 0x1802C4500 (sub_1802C4500.c)
 *     sub_180416800 @ 0x180416800 (sub_180416800.c)
 *     sub_180418990 @ 0x180418990 (sub_180418990.c)
 *     sub_18041A860 @ 0x18041A860 (sub_18041A860.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802BD558(__int64 a1, __m128i *a2)
{
  char v2; // al
  __m128i v4; // [rsp+20h] [rbp-18h]

  if ( a1 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
  }
  v4 = *a2;
  v2 = _mm_cvtsi128_si32(_mm_srli_si128(*a2, 8));
  *(_BYTE *)(a1 + 8) = v2;
  if ( v2 )
  {
    *(_QWORD *)a1 = v4.m128i_i64[0];
    _InterlockedIncrement((volatile signed __int32 *)v4.m128i_i64[0]);
  }
  else
  {
    *(_QWORD *)a1 = v4.m128i_i64[0];
    if ( v4.m128i_i64[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4.m128i_i64[0] + 8LL))(v4.m128i_i64[0]);
  }
  return 0LL;
}
