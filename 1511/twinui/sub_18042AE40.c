/*
 * XREFs of sub_18042AE40 @ 0x18042AE40
 * Callers:
 *     sub_180169660 @ 0x180169660 (sub_180169660.c)
 *     sub_18039677C @ 0x18039677C (sub_18039677C.c)
 *     sub_180396820 @ 0x180396820 (sub_180396820.c)
 *     sub_18042AEC0 @ 0x18042AEC0 (sub_18042AEC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042AE40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
