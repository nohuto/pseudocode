/*
 * XREFs of sub_1801434B8 @ 0x1801434B8
 * Callers:
 *     sub_1800ADBA0 @ 0x1800ADBA0 (sub_1800ADBA0.c)
 *     sub_1803C4D50 @ 0x1803C4D50 (sub_1803C4D50.c)
 * Callees:
 *     sub_1800468F4 @ 0x1800468F4 (sub_1800468F4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801434B8(_QWORD *a1, __int64 *a2)
{
  sub_1800468F4(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*a1)(*a1, &dword_1805EED50, a2);
}
