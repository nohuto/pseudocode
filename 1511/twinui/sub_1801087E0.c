/*
 * XREFs of sub_1801087E0 @ 0x1801087E0
 * Callers:
 *     sub_1801073F0 @ 0x1801073F0 (sub_1801073F0.c)
 * Callees:
 *     sub_180006F50 @ 0x180006F50 (sub_180006F50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801087E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(void *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 40LL);
      if ( v3 == sub_180006F50 )
        sub_180006F50((void *)a1, 1);
      else
        v3((void *)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
