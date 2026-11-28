/*
 * XREFs of sub_180493E60 @ 0x180493E60
 * Callers:
 *     sub_180159A9C @ 0x180159A9C (sub_180159A9C.c)
 *     sub_1804943A0 @ 0x1804943A0 (sub_1804943A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180493E60(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_180612A98, a2);
}
