/*
 * XREFs of sub_1800FBE90 @ 0x1800FBE90
 * Callers:
 *     sub_1800FBE60 @ 0x1800FBE60 (sub_1800FBE60.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     sub_180167340 @ 0x180167340 (sub_180167340.c)
 * Callees:
 *     sub_1800FBF10 @ 0x1800FBF10 (sub_1800FBF10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FBE90(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 19);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v3 == (char *)sub_1800FBF10 )
        sub_1800FBF10(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
