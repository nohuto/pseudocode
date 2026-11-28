/*
 * XREFs of sub_18042ADC0 @ 0x18042ADC0
 * Callers:
 *     sub_180169650 @ 0x180169650 (sub_180169650.c)
 *     sub_180429688 @ 0x180429688 (sub_180429688.c)
 *     sub_180429734 @ 0x180429734 (sub_180429734.c)
 *     sub_180429D74 @ 0x180429D74 (sub_180429D74.c)
 *     sub_18042A03C @ 0x18042A03C (sub_18042A03C.c)
 *     sub_18042AED0 @ 0x18042AED0 (sub_18042AED0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042ADC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
