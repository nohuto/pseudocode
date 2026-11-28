/*
 * XREFs of sub_1801F2668 @ 0x1801F2668
 * Callers:
 *     sub_1801F2C90 @ 0x1801F2C90 (sub_1801F2C90.c)
 *     sub_1801F2D70 @ 0x1801F2D70 (sub_1801F2D70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F2668(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_18061FB98, a2);
}
