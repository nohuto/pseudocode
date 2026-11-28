/*
 * XREFs of sub_1803EA3D0 @ 0x1803EA3D0
 * Callers:
 *     sub_1803EA470 @ 0x1803EA470 (sub_1803EA470.c)
 *     sub_1803EA73C @ 0x1803EA73C (sub_1803EA73C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EA3D0(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, dword_1805F7AF8, a2);
}
