/*
 * XREFs of sub_18042BD5C @ 0x18042BD5C
 * Callers:
 *     sub_180434D30 @ 0x180434D30 (sub_180434D30.c)
 *     sub_180435CE0 @ 0x180435CE0 (sub_180435CE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042BD5C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806C9D08, a2);
}
