/*
 * XREFs of sub_1800211F0 @ 0x1800211F0
 * Callers:
 *     sub_180021300 @ 0x180021300 (sub_180021300.c)
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 *     sub_1800F9FE0 @ 0x1800F9FE0 (sub_1800F9FE0.c)
 *     sub_180166B10 @ 0x180166B10 (sub_180166B10.c)
 * Callees:
 *     sub_180021270 @ 0x180021270 (sub_180021270.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800211F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 23);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL);
      if ( (char *)v3 == (char *)sub_180021270 )
        sub_180021270(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
