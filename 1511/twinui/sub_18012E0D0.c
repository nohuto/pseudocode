/*
 * XREFs of sub_18012E0D0 @ 0x18012E0D0
 * Callers:
 *     sub_18012E088 @ 0x18012E088 (sub_18012E088.c)
 * Callees:
 *     sub_18008C300 @ 0x18008C300 (sub_18008C300.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012E0D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 40LL);
      if ( v3 == sub_18008C300 )
        sub_18008C300((__int64)a1, 1);
      else
        v3((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
