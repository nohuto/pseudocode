/*
 * XREFs of sub_1802F5E20 @ 0x1802F5E20
 * Callers:
 *     sub_1801636A0 @ 0x1801636A0 (sub_1801636A0.c)
 *     sub_180165350 @ 0x180165350 (sub_180165350.c)
 *     sub_1803954A4 @ 0x1803954A4 (sub_1803954A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F5E20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
