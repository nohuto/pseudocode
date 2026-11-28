/*
 * XREFs of sub_1804B971C @ 0x1804B971C
 * Callers:
 *     sub_1804B97CC @ 0x1804B97CC (sub_1804B97CC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1804B971C(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  a1[2] = &off_1805F6CE8;
  a1[3] = 0LL;
  *a1 = &off_180697750;
  a1[1] = off_1806975F8;
  a1[2] = off_180697618;
  a1[4] = off_180697948;
  a1[5] = off_1806978A0;
  a1[6] = off_1806979A0;
  a1[7] = off_1806977B0;
  a1[9] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
