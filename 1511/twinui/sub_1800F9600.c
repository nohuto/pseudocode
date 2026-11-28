/*
 * XREFs of sub_1800F9600 @ 0x1800F9600
 * Callers:
 *     sub_1800073CC @ 0x1800073CC (sub_1800073CC.c)
 *     sub_18013EBA0 @ 0x18013EBA0 (sub_18013EBA0.c)
 * Callees:
 *     sub_180006F50 @ 0x180006F50 (sub_180006F50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F9600(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(void *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 32LL);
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
