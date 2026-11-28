/*
 * XREFs of sub_1802602D4 @ 0x1802602D4
 * Callers:
 *     sub_180265620 @ 0x180265620 (sub_180265620.c)
 *     sub_1802656A0 @ 0x1802656A0 (sub_1802656A0.c)
 *     sub_180265750 @ 0x180265750 (sub_180265750.c)
 *     sub_180265A50 @ 0x180265A50 (sub_180265A50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802602D4(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_180620E68, a2);
}
