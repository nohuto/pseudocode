/*
 * XREFs of sub_1804040B8 @ 0x1804040B8
 * Callers:
 *     sub_180414360 @ 0x180414360 (sub_180414360.c)
 *     sub_180414860 @ 0x180414860 (sub_180414860.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804040B8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_180623018, a2);
}
