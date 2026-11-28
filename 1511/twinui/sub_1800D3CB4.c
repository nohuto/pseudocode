/*
 * XREFs of sub_1800D3CB4 @ 0x1800D3CB4
 * Callers:
 *     sub_1800CC510 @ 0x1800CC510 (sub_1800CC510.c)
 *     sub_1803E2FD0 @ 0x1803E2FD0 (sub_1803E2FD0.c)
 *     sub_180519040 @ 0x180519040 (sub_180519040.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D3CB4(_QWORD *a1, __int64 *a2)
{
  sub_1800CA7D0(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &riid, a2);
}
