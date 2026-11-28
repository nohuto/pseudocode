/*
 * XREFs of sub_18037AB10 @ 0x18037AB10
 * Callers:
 *     sub_180164CB0 @ 0x180164CB0 (sub_180164CB0.c)
 *     sub_180164CC0 @ 0x180164CC0 (sub_180164CC0.c)
 *     sub_180379504 @ 0x180379504 (sub_180379504.c)
 *     sub_180379878 @ 0x180379878 (sub_180379878.c)
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18037AB10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 88LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
