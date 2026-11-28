/*
 * XREFs of sub_1802AA65C @ 0x1802AA65C
 * Callers:
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_DWORD *__fastcall sub_1802AA65C(_DWORD *a1)
{
  unsigned int v1; // ebp

  v1 = a1[1];
  if ( v1 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180760D88 + 32LL))(qword_180760D88, v1);
  operator delete(a1);
  return a1;
}
