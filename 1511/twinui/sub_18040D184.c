/*
 * XREFs of sub_18040D184 @ 0x18040D184
 * Callers:
 *     sub_18040C06C @ 0x18040C06C (sub_18040C06C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040BA44 @ 0x18040BA44 (sub_18040BA44.c)
 */

_QWORD *__fastcall sub_18040D184(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_18040BA44((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_180684620;
  a1[8] = off_1806845D8;
  a1[15] = off_1806845B8;
  a1[16] = off_180684570;
  a1[17] = off_180684360;
  a1[18] = off_180684340;
  a1[19] = off_180684320;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
