/*
 * XREFs of sub_1805AC750 @ 0x1805AC750
 * Callers:
 *     sub_1805AED90 @ 0x1805AED90 (sub_1805AED90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1805AC750(_DWORD **a1, __int64 a2, _QWORD *a3)
{
  **a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a3 + 136LL))(*a3, (unsigned int)*a1[1]);
  return **a1 >= 0;
}
