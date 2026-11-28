/*
 * XREFs of sub_18026B5E0 @ 0x18026B5E0
 * Callers:
 *     sub_180272F90 @ 0x180272F90 (sub_180272F90.c)
 *     sub_180273010 @ 0x180273010 (sub_180273010.c)
 *     sub_1802730C0 @ 0x1802730C0 (sub_1802730C0.c)
 *     sub_1802733A0 @ 0x1802733A0 (sub_1802733A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18026B5E0(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_180620EF8, a2);
}
