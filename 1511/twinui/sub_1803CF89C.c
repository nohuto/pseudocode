/*
 * XREFs of sub_1803CF89C @ 0x1803CF89C
 * Callers:
 *     sub_1803D0620 @ 0x1803D0620 (sub_1803D0620.c)
 *     sub_1803D0700 @ 0x1803D0700 (sub_1803D0700.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CF89C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806224F0, a2);
}
