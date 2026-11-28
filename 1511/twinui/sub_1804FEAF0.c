/*
 * XREFs of sub_1804FEAF0 @ 0x1804FEAF0
 * Callers:
 *     sub_1804FE214 @ 0x1804FE214 (sub_1804FE214.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040C8E8 @ 0x18040C8E8 (sub_18040C8E8.c)
 */

_QWORD *__fastcall sub_1804FEAF0(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180687080;
  sub_18040C8E8(a1 + 1);
  a1[5] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_18069C420;
  a1[1] = off_18069C3E8;
  a1[2] = off_18069C3A0;
  a1[6] = off_18069C4C0;
  a1[8] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
