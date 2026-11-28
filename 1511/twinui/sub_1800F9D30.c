/*
 * XREFs of sub_1800F9D30 @ 0x1800F9D30
 * Callers:
 *     sub_1800F9714 @ 0x1800F9714 (sub_1800F9714.c)
 *     sub_1800F97F4 @ 0x1800F97F4 (sub_1800F97F4.c)
 *     sub_1800F9874 @ 0x1800F9874 (sub_1800F9874.c)
 * Callees:
 *     sub_1800F9F80 @ 0x1800F9F80 (sub_1800F9F80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F9D30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL);
      if ( (char *)v3 == (char *)sub_1800F9F80 )
        sub_1800F9F80(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
