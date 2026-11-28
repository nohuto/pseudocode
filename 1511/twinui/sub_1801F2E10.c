/*
 * XREFs of sub_1801F2E10 @ 0x1801F2E10
 * Callers:
 *     sub_18015B640 @ 0x18015B640 (sub_18015B640.c)
 *     sub_180160A90 @ 0x180160A90 (sub_180160A90.c)
 *     sub_18028489C @ 0x18028489C (sub_18028489C.c)
 *     sub_180450C98 @ 0x180450C98 (sub_180450C98.c)
 *     sub_1804526A4 @ 0x1804526A4 (sub_1804526A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F2E10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
