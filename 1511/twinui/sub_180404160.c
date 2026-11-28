/*
 * XREFs of sub_180404160 @ 0x180404160
 * Callers:
 *     sub_180414560 @ 0x180414560 (sub_180414560.c)
 *     sub_180414BA0 @ 0x180414BA0 (sub_180414BA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180404160(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_180623098, a2);
}
