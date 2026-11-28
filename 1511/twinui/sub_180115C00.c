/*
 * XREFs of sub_180115C00 @ 0x180115C00
 * Callers:
 *     sub_180081010 @ 0x180081010 (sub_180081010.c)
 *     sub_180088340 @ 0x180088340 (sub_180088340.c)
 *     sub_180115584 @ 0x180115584 (sub_180115584.c)
 *     sub_180115664 @ 0x180115664 (sub_180115664.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 * Callees:
 *     sub_180115CA0 @ 0x180115CA0 (sub_180115CA0.c)
 *     sub_180115CF0 @ 0x180115CF0 (sub_180115CF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180115C00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 120LL);
      if ( (char *)v3 == (char *)sub_180115CF0 )
      {
        sub_180115CF0(a1, 1LL);
      }
      else if ( (char *)v3 == (char *)sub_180115CA0 )
      {
        sub_180115CA0(a1, 1LL);
      }
      else
      {
        v3(a1, 1LL);
      }
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
