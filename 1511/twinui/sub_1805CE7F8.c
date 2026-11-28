/*
 * XREFs of sub_1805CE7F8 @ 0x1805CE7F8
 * Callers:
 *     sub_1805CED90 @ 0x1805CED90 (sub_1805CED90.c)
 *     sub_1805D4510 @ 0x1805D4510 (sub_1805D4510.c)
 *     sub_1805D4774 @ 0x1805D4774 (sub_1805D4774.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805CE7F8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_1806D1CE0, a2);
}
