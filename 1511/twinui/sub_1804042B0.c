/*
 * XREFs of sub_1804042B0 @ 0x1804042B0
 * Callers:
 *     sub_1804162B0 @ 0x1804162B0 (sub_1804162B0.c)
 *     sub_180420980 @ 0x180420980 (sub_180420980.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804042B0(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806A8A40, a2);
}
