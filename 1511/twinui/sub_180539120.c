/*
 * XREFs of sub_180539120 @ 0x180539120
 * Callers:
 *     sub_1805392B0 @ 0x1805392B0 (sub_1805392B0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180539120(__int64 a1)
{
  if ( qword_18075FB58 )
  {
    if ( *(_QWORD *)(a1 + 32) )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)qword_18075FB58 + 56LL))(
        qword_18075FB58,
        *(_QWORD *)(a1 + 32),
        0LL);
    sub_1800CE624(&qword_18075FB58);
  }
  return 0LL;
}
