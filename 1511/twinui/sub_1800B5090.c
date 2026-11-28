/*
 * XREFs of sub_1800B5090 @ 0x1800B5090
 * Callers:
 *     sub_1800B503C @ 0x1800B503C (sub_1800B503C.c)
 *     sub_18015C740 @ 0x18015C740 (sub_18015C740.c)
 *     sub_18015C750 @ 0x18015C750 (sub_18015C750.c)
 * Callees:
 *     sub_1800B5200 @ 0x1800B5200 (sub_1800B5200.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B5090(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 15);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL);
      if ( (char *)v3 == (char *)sub_1800B5200 )
        sub_1800B5200(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
