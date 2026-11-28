/*
 * XREFs of sub_18043950C @ 0x18043950C
 * Callers:
 *     sub_180431780 @ 0x180431780 (sub_180431780.c)
 *     sub_180435CE0 @ 0x180435CE0 (sub_180435CE0.c)
 *     sub_1804367B0 @ 0x1804367B0 (sub_1804367B0.c)
 *     sub_18043AF40 @ 0x18043AF40 (sub_18043AF40.c)
 *     sub_18043BCB0 @ 0x18043BCB0 (sub_18043BCB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18043950C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806C9D18, a2);
}
