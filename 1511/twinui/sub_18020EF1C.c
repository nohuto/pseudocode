/*
 * XREFs of sub_18020EF1C @ 0x18020EF1C
 * Callers:
 *     sub_18020926C @ 0x18020926C (sub_18020926C.c)
 *     sub_18020CA40 @ 0x18020CA40 (sub_18020CA40.c)
 *     sub_18020D420 @ 0x18020D420 (sub_18020D420.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020EF1C(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)qword_180760D88 + 40LL))(
           qword_180760D88,
           *(unsigned int *)(a1 + 4),
           &unk_18061F460,
           a2);
}
