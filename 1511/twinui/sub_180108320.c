/*
 * XREFs of sub_180108320 @ 0x180108320
 * Callers:
 *     sub_1800D106C @ 0x1800D106C (sub_1800D106C.c)
 *     sub_180162980 @ 0x180162980 (sub_180162980.c)
 *     sub_180162990 @ 0x180162990 (sub_180162990.c)
 *     sub_1801629A0 @ 0x1801629A0 (sub_1801629A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180108320(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 17);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
