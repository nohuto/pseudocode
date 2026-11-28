/*
 * XREFs of sub_180145394 @ 0x180145394
 * Callers:
 *     sub_18010BDFC @ 0x18010BDFC (sub_18010BDFC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180145394(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = off_18061A128;
  a1[1] = off_18061A108;
  a1[2] = off_18061A0E0;
  a1[3] = off_18061A0A8;
  a1[4] = off_18061A088;
  a1[5] = off_18061A068;
  a1[7] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
