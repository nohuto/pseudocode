/*
 * XREFs of sub_180051840 @ 0x180051840
 * Callers:
 *     sub_180054210 @ 0x180054210 (sub_180054210.c)
 *     sub_1800548F0 @ 0x1800548F0 (sub_1800548F0.c)
 *     sub_1801EB7DC @ 0x1801EB7DC (sub_1801EB7DC.c)
 *     sub_18043CB20 @ 0x18043CB20 (sub_18043CB20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180051840(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_18060E038, a2);
}
