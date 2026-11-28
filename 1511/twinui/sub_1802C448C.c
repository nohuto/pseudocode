/*
 * XREFs of sub_1802C448C @ 0x1802C448C
 * Callers:
 *     sub_1802BE2A8 @ 0x1802BE2A8 (sub_1802BE2A8.c)
 *     sub_1802C19D0 @ 0x1802C19D0 (sub_1802C19D0.c)
 *     sub_1802C1F20 @ 0x1802C1F20 (sub_1802C1F20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C448C(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)qword_180760D88 + 40LL))(
           qword_180760D88,
           *(unsigned int *)(a1 + 4),
           &unk_1806B4458,
           a2);
}
