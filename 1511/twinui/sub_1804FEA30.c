/*
 * XREFs of sub_1804FEA30 @ 0x1804FEA30
 * Callers:
 *     sub_1804FE6B0 @ 0x1804FE6B0 (sub_1804FE6B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FE610 @ 0x1804FE610 (sub_1804FE610.c)
 */

_QWORD *__fastcall sub_1804FEA30(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1804FE610((__int64)a1);
  a1[13] = 0LL;
  a1[14] = 0LL;
  v2 = qword_18075FC18;
  *a1 = &off_18069BCF8;
  a1[8] = off_18069BE40;
  a1[15] = off_18069BE20;
  a1[16] = off_18069BDD8;
  a1[17] = off_18069BDB8;
  a1[18] = off_18069BEA8;
  a1[19] = off_18069BE88;
  a1[21] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
