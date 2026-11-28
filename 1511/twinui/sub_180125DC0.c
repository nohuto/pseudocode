/*
 * XREFs of sub_180125DC0 @ 0x180125DC0
 * Callers:
 *     sub_18004B280 @ 0x18004B280 (sub_18004B280.c)
 *     sub_1800AF510 @ 0x1800AF510 (sub_1800AF510.c)
 *     sub_180125D4C @ 0x180125D4C (sub_180125D4C.c)
 *     sub_180125D98 @ 0x180125D98 (sub_180125D98.c)
 *     sub_18016FA80 @ 0x18016FA80 (sub_18016FA80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180125DC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
