/*
 * XREFs of sub_1804FDA2C @ 0x1804FDA2C
 * Callers:
 *     sub_180501E00 @ 0x180501E00 (sub_180501E00.c)
 *     sub_1805713C0 @ 0x1805713C0 (sub_1805713C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804FDA2C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806AA5F8, a2);
}
