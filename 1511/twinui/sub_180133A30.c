/*
 * XREFs of sub_180133A30 @ 0x180133A30
 * Callers:
 *     sub_180133A00 @ 0x180133A00 (sub_180133A00.c)
 *     sub_180166D60 @ 0x180166D60 (sub_180166D60.c)
 *     sub_180166D70 @ 0x180166D70 (sub_180166D70.c)
 *     sub_180166D80 @ 0x180166D80 (sub_180166D80.c)
 *     sub_180166D90 @ 0x180166D90 (sub_180166D90.c)
 * Callees:
 *     sub_1800BA4D0 @ 0x1800BA4D0 (sub_1800BA4D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180133A30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(void *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 43);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 80LL);
      if ( v3 == sub_1800BA4D0 )
        sub_1800BA4D0((void *)a1, 1);
      else
        v3((void *)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
