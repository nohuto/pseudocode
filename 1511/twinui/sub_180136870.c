/*
 * XREFs of sub_180136870 @ 0x180136870
 * Callers:
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 * Callees:
 *     sub_1800206B0 @ 0x1800206B0 (sub_1800206B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180136870(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 72LL);
      if ( v3 == sub_1800206B0 )
        sub_1800206B0((__int64)a1, 1);
      else
        v3((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
