/*
 * XREFs of sub_1800CA0A0 @ 0x1800CA0A0
 * Callers:
 *     sub_1800CA1AC @ 0x1800CA1AC (sub_1800CA1AC.c)
 *     sub_18016E300 @ 0x18016E300 (sub_18016E300.c)
 *     sub_18016E310 @ 0x18016E310 (sub_18016E310.c)
 *     sub_18016E320 @ 0x18016E320 (sub_18016E320.c)
 *     sub_18016E330 @ 0x18016E330 (sub_18016E330.c)
 *     sub_18016E340 @ 0x18016E340 (sub_18016E340.c)
 *     sub_18016E350 @ 0x18016E350 (sub_18016E350.c)
 *     sub_18016E360 @ 0x18016E360 (sub_18016E360.c)
 *     sub_18016E370 @ 0x18016E370 (sub_18016E370.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CA0A0(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 116));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
