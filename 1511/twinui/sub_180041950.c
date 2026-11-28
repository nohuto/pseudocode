/*
 * XREFs of sub_180041950 @ 0x180041950
 * Callers:
 *     sub_180041878 @ 0x180041878 (sub_180041878.c)
 *     sub_180041904 @ 0x180041904 (sub_180041904.c)
 *     sub_18015B850 @ 0x18015B850 (sub_18015B850.c)
 * Callees:
 *     sub_180041A80 @ 0x180041A80 (sub_180041A80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180041950(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL);
      if ( (char *)v3 == (char *)sub_180041A80 )
        sub_180041A80(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
