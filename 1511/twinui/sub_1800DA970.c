/*
 * XREFs of sub_1800DA970 @ 0x1800DA970
 * Callers:
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800DA928 @ 0x1800DA928 (sub_1800DA928.c)
 * Callees:
 *     sub_1800DAA70 @ 0x1800DAA70 (sub_1800DAA70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DA970(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 120LL);
      if ( (char *)v3 == (char *)sub_1800DAA70 )
        sub_1800DAA70(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
