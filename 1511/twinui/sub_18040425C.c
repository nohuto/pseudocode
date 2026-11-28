/*
 * XREFs of sub_18040425C @ 0x18040425C
 * Callers:
 *     sub_18041F1EC @ 0x18041F1EC (sub_18041F1EC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18040425C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806A8A20, a2);
}
