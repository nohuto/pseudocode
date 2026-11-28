/*
 * XREFs of sub_1800E4EF0 @ 0x1800E4EF0
 * Callers:
 *     sub_1801431FC @ 0x1801431FC (sub_1801431FC.c)
 * Callees:
 *     sub_1800E0D70 @ 0x1800E0D70 (sub_1800E0D70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E4EF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v2)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 48LL);
      if ( v2 == sub_1800E0D70 )
        sub_1800E0D70((__int64)a1, 1);
      else
        v2((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
