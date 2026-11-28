/*
 * XREFs of sub_1803BA674 @ 0x1803BA674
 * Callers:
 *     sub_1803BEB2C @ 0x1803BEB2C (sub_1803BEB2C.c)
 *     sub_1803BF1F4 @ 0x1803BF1F4 (sub_1803BF1F4.c)
 *     sub_1803BF378 @ 0x1803BF378 (sub_1803BF378.c)
 *     sub_1803BF560 @ 0x1803BF560 (sub_1803BF560.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803BA674(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_1806C3E38, a2);
}
