/*
 * XREFs of sub_1805ABFDC @ 0x1805ABFDC
 * Callers:
 *     sub_1805AE330 @ 0x1805AE330 (sub_1805AE330.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1805ABFDC(_DWORD **a1, __int64 a2, _QWORD *a3)
{
  **a1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 144LL))(*a3);
  return **a1 >= 0;
}
