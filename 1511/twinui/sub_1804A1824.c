/*
 * XREFs of sub_1804A1824 @ 0x1804A1824
 * Callers:
 *     sub_1804A4DE0 @ 0x1804A4DE0 (sub_1804A4DE0.c)
 *     sub_1804BBC5C @ 0x1804BBC5C (sub_1804BBC5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A1824(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_18061FC40, a2);
}
