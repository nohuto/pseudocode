/*
 * XREFs of sub_1802DC198 @ 0x1802DC198
 * Callers:
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 *     sub_1805B6AF0 @ 0x1805B6AF0 (sub_1805B6AF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DC198(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806B7538, a2);
}
