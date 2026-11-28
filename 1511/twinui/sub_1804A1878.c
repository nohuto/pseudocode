/*
 * XREFs of sub_1804A1878 @ 0x1804A1878
 * Callers:
 *     sub_1804A6AF0 @ 0x1804A6AF0 (sub_1804A6AF0.c)
 *     sub_1804AC934 @ 0x1804AC934 (sub_1804AC934.c)
 *     sub_1804D8704 @ 0x1804D8704 (sub_1804D8704.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A1878(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806D03F8, a2);
}
