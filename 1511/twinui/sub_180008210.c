/*
 * XREFs of sub_180008210 @ 0x180008210
 * Callers:
 *     sub_1800081C4 @ 0x1800081C4 (sub_1800081C4.c)
 *     sub_18014117C @ 0x18014117C (sub_18014117C.c)
 * Callees:
 *     sub_180008330 @ 0x180008330 (sub_180008330.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180008210(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 48LL);
      if ( (char *)v3 == (char *)sub_180008330 )
        sub_180008330(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
