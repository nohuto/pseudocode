/*
 * XREFs of sub_18049F2D8 @ 0x18049F2D8
 * Callers:
 *     sub_18049F710 @ 0x18049F710 (sub_18049F710.c)
 *     sub_18049F920 @ 0x18049F920 (sub_18049F920.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049F2D8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806CF9F0, a2);
}
