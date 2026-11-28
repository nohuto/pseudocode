/*
 * XREFs of sub_18044FC64 @ 0x18044FC64
 * Callers:
 *     sub_180459D90 @ 0x180459D90 (sub_180459D90.c)
 *     sub_18045F9D4 @ 0x18045F9D4 (sub_18045F9D4.c)
 *     sub_1804FFCA8 @ 0x1804FFCA8 (sub_1804FFCA8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18044FC64(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806A96B0, a2);
}
