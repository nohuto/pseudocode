/*
 * XREFs of sub_180027860 @ 0x180027860
 * Callers:
 *     sub_180027370 @ 0x180027370 (sub_180027370.c)
 *     sub_180027550 @ 0x180027550 (sub_180027550.c)
 *     sub_1800278E0 @ 0x1800278E0 (sub_1800278E0.c)
 *     sub_18016E3A0 @ 0x18016E3A0 (sub_18016E3A0.c)
 * Callees:
 *     sub_180027AC0 @ 0x180027AC0 (sub_180027AC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180027860(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL);
      if ( (char *)v3 == (char *)sub_180027AC0 )
        sub_180027AC0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
