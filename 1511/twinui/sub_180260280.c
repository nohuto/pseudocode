/*
 * XREFs of sub_180260280 @ 0x180260280
 * Callers:
 *     sub_180262850 @ 0x180262850 (sub_180262850.c)
 *     sub_1802628C0 @ 0x1802628C0 (sub_1802628C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180260280(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806B0340, a2);
}
