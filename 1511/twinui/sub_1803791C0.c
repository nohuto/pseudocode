/*
 * XREFs of sub_1803791C0 @ 0x1803791C0
 * Callers:
 *     sub_180164C60 @ 0x180164C60 (sub_180164C60.c)
 *     sub_180164C70 @ 0x180164C70 (sub_180164C70.c)
 *     sub_1803792D4 @ 0x1803792D4 (sub_1803792D4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803791C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
