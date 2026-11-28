/*
 * XREFs of sub_180267384 @ 0x180267384
 * Callers:
 *     sub_180267878 @ 0x180267878 (sub_180267878.c)
 * Callees:
 *     sub_1800B69E4 @ 0x1800B69E4 (sub_1800B69E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180267384(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800B69E4((__int64)a1);
  v2 = qword_18075FC18;
  *a1 = &off_180666BC8;
  a1[1] = off_180666B90;
  a1[2] = off_180666C70;
  a1[3] = off_180666C20;
  a1[4] = off_180666AC8;
  a1[11] = off_180666AA8;
  a1[12] = off_180666B58;
  a1[13] = off_180666B10;
  a1[15] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
