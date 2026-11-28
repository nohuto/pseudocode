/*
 * XREFs of sub_1802D8C00 @ 0x1802D8C00
 * Callers:
 *     sub_1802D91E0 @ 0x1802D91E0 (sub_1802D91E0.c)
 *     sub_1802DADC0 @ 0x1802DADC0 (sub_1802DADC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D8C00(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B6638, a2);
}
