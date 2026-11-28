/*
 * XREFs of sub_180133FC0 @ 0x180133FC0
 * Callers:
 *     sub_180133F70 @ 0x180133F70 (sub_180133F70.c)
 *     sub_180162600 @ 0x180162600 (sub_180162600.c)
 *     sub_180162610 @ 0x180162610 (sub_180162610.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180133FC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
