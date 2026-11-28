/*
 * XREFs of sub_1802D5F90 @ 0x1802D5F90
 * Callers:
 *     sub_1802D84E0 @ 0x1802D84E0 (sub_1802D84E0.c)
 *     sub_1802DCBF0 @ 0x1802DCBF0 (sub_1802DCBF0.c)
 *     sub_1802E72D0 @ 0x1802E72D0 (sub_1802E72D0.c)
 *     sub_1802E8048 @ 0x1802E8048 (sub_1802E8048.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D5F90(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_180621918, a2);
}
