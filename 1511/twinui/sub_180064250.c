/*
 * XREFs of sub_180064250 @ 0x180064250
 * Callers:
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 *     sub_1800904D8 @ 0x1800904D8 (sub_1800904D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_18012965C @ 0x18012965C (sub_18012965C.c)
 *     sub_1801674C0 @ 0x1801674C0 (sub_1801674C0.c)
 *     sub_1801674D0 @ 0x1801674D0 (sub_1801674D0.c)
 * Callees:
 *     sub_18007D2F0 @ 0x18007D2F0 (sub_18007D2F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180064250(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 67);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 656LL);
      if ( (char *)v3 == (char *)sub_18007D2F0 )
        sub_18007D2F0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
