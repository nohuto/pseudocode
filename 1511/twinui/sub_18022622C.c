/*
 * XREFs of sub_18022622C @ 0x18022622C
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_11 @ 0x180226390 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_11.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F97BC @ 0x1801F97BC (sub_1801F97BC.c)
 */

_QWORD *__fastcall sub_18022622C(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1801F97BC(a1);
  v2 = qword_18075FC18;
  *a1 = &off_180663438;
  a1[1] = off_180663620;
  a1[2] = off_180663648;
  a1[6] = off_1806635D8;
  a1[10] = off_180663418;
  a1[11] = off_1806633C0;
  a1[12] = off_1806633F8;
  a1[13] = off_1806633A0;
  a1[15] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
