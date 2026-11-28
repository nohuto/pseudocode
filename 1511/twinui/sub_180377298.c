/*
 * XREFs of sub_180377298 @ 0x180377298
 * Callers:
 *     sub_180377F70 @ 0x180377F70 (sub_180377F70.c)
 *     sub_180562A84 @ 0x180562A84 (sub_180562A84.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180377298(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1805F0C90, a2);
}
