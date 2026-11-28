/*
 * XREFs of sub_180260328 @ 0x180260328
 * Callers:
 *     sub_180262AB0 @ 0x180262AB0 (sub_180262AB0.c)
 *     sub_180264F3C @ 0x180264F3C (sub_180264F3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180260328(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1806B0360, a2);
}
