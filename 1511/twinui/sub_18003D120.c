/*
 * XREFs of sub_18003D120 @ 0x18003D120
 * Callers:
 *     sub_180011CF8 @ 0x180011CF8 (sub_180011CF8.c)
 *     sub_180013B84 @ 0x180013B84 (sub_180013B84.c)
 *     sub_180014B18 @ 0x180014B18 (sub_180014B18.c)
 *     sub_18050AE70 @ 0x18050AE70 (sub_18050AE70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003D120(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1805FCF40, a2);
}
