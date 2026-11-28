/*
 * XREFs of sub_1801EA01C @ 0x1801EA01C
 * Callers:
 *     sub_1801EB7DC @ 0x1801EB7DC (sub_1801EB7DC.c)
 *     sub_1802D6E10 @ 0x1802D6E10 (sub_1802D6E10.c)
 *     sub_1802D9A90 @ 0x1802D9A90 (sub_1802D9A90.c)
 *     sub_1802DCD20 @ 0x1802DCD20 (sub_1802DCD20.c)
 *     sub_1802E7708 @ 0x1802E7708 (sub_1802E7708.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EA01C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_18060E418, a2);
}
