/*
 * XREFs of sub_18038C3CC @ 0x18038C3CC
 * Callers:
 *     sub_18038C510 @ 0x18038C510 (sub_18038C510.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18038C3CC(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const __int64 *, __int64 *))*a1)(*a1, &qword_180621D58, a2);
}
