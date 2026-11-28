/*
 * XREFs of sub_180509820 @ 0x180509820
 * Callers:
 *     sub_18016F070 @ 0x18016F070 (sub_18016F070.c)
 *     sub_18016F0C0 @ 0x18016F0C0 (sub_18016F0C0.c)
 *     sub_18016F0D0 @ 0x18016F0D0 (sub_18016F0D0.c)
 *     sub_18016F1C0 @ 0x18016F1C0 (sub_18016F1C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180509820(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 43);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
