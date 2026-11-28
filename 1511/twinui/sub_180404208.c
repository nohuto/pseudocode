/*
 * XREFs of sub_180404208 @ 0x180404208
 * Callers:
 *     sub_180414760 @ 0x180414760 (sub_180414760.c)
 *     sub_180414EE0 @ 0x180414EE0 (sub_180414EE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180404208(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_180623078, a2);
}
