/*
 * XREFs of sub_18025D698 @ 0x18025D698
 * Callers:
 *     sub_18025DDC0 @ 0x18025DDC0 (sub_18025DDC0.c)
 *     sub_18025DFB0 @ 0x18025DFB0 (sub_18025DFB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025D698(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806AF560, a2);
}
