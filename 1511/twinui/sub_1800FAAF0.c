/*
 * XREFs of sub_1800FAAF0 @ 0x1800FAAF0
 * Callers:
 *     sub_1800FA8A4 @ 0x1800FA8A4 (sub_1800FA8A4.c)
 *     sub_1800FA984 @ 0x1800FA984 (sub_1800FA984.c)
 *     sub_1800FAA04 @ 0x1800FAA04 (sub_1800FAA04.c)
 *     sub_1800FAD28 @ 0x1800FAD28 (sub_1800FAD28.c)
 *     sub_1800FAE08 @ 0x1800FAE08 (sub_1800FAE08.c)
 *     sub_1800FAE88 @ 0x1800FAE88 (sub_1800FAE88.c)
 * Callees:
 *     sub_1800F9F80 @ 0x1800F9F80 (sub_1800F9F80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FAAF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 40LL);
      if ( v3 == sub_1800F9F80 )
        sub_1800F9F80((__int64)a1, 1);
      else
        v3((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
