/*
 * XREFs of sub_180097650 @ 0x180097650
 * Callers:
 *     sub_18013D61C @ 0x18013D61C (sub_18013D61C.c)
 *     sub_18016E1B0 @ 0x18016E1B0 (sub_18016E1B0.c)
 *     sub_18016E1C0 @ 0x18016E1C0 (sub_18016E1C0.c)
 *     sub_18016E1D0 @ 0x18016E1D0 (sub_18016E1D0.c)
 *     sub_18016E1E0 @ 0x18016E1E0 (sub_18016E1E0.c)
 *     sub_18016E1F0 @ 0x18016E1F0 (sub_18016E1F0.c)
 *     sub_18016E200 @ 0x18016E200 (sub_18016E200.c)
 *     sub_18016E210 @ 0x18016E210 (sub_18016E210.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180097650(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 140));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 64LL))(a1 + 32, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
