/*
 * XREFs of sub_1802C7280 @ 0x1802C7280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C4424 @ 0x1802C4424 (sub_1802C4424.c)
 */

__int64 __fastcall sub_1802C7280(__m128i *a1, _QWORD *a2)
{
  unsigned int v2; // esi
  __m128i v4; // [rsp+20h] [rbp-18h]

  v2 = 0;
  v4 = a1[4];
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v4, 8)) )
  {
    return (unsigned int)sub_1802C4424(v4.m128i_i64[0], a2);
  }
  else
  {
    *a2 = v4.m128i_i64[0];
    if ( v4.m128i_i64[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4.m128i_i64[0] + 8LL))(v4.m128i_i64[0]);
  }
  return v2;
}
