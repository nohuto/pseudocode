/*
 * XREFs of sub_1804041B4 @ 0x1804041B4
 * Callers:
 *     sub_180414660 @ 0x180414660 (sub_180414660.c)
 *     sub_180414D40 @ 0x180414D40 (sub_180414D40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804041B4(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_180623038, a2);
}
