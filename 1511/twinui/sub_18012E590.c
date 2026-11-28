/*
 * XREFs of sub_18012E590 @ 0x18012E590
 * Callers:
 *     sub_18012E4F8 @ 0x18012E4F8 (sub_18012E4F8.c)
 *     sub_1801302F0 @ 0x1801302F0 (sub_1801302F0.c)
 *     sub_180160A10 @ 0x180160A10 (sub_180160A10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012E590(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
