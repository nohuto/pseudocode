/*
 * XREFs of sub_180059B20 @ 0x180059B20
 * Callers:
 *     sub_1800599EC @ 0x1800599EC (sub_1800599EC.c)
 *     sub_180059A10 @ 0x180059A10 (sub_180059A10.c)
 *     sub_1801706D0 @ 0x1801706D0 (sub_1801706D0.c)
 *     sub_1801706E0 @ 0x1801706E0 (sub_1801706E0.c)
 * Callees:
 *     sub_180059BA0 @ 0x180059BA0 (sub_180059BA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180059B20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v2)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL);
      if ( (char *)v2 == (char *)sub_180059BA0 )
        sub_180059BA0(a1, 1LL);
      else
        v2(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
