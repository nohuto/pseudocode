/*
 * XREFs of sub_180118540 @ 0x180118540
 * Callers:
 *     sub_18009D210 @ 0x18009D210 (sub_18009D210.c)
 *     sub_18009D988 @ 0x18009D988 (sub_18009D988.c)
 *     sub_180170030 @ 0x180170030 (sub_180170030.c)
 * Callees:
 *     sub_180118640 @ 0x180118640 (sub_180118640.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180118540(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL);
      if ( (char *)v3 == (char *)sub_180118640 )
        sub_180118640(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
