/*
 * XREFs of sub_18040410C @ 0x18040410C
 * Callers:
 *     sub_180414460 @ 0x180414460 (sub_180414460.c)
 *     sub_180414A00 @ 0x180414A00 (sub_180414A00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18040410C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_180623058, a2);
}
