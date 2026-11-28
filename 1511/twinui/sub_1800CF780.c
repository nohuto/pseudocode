/*
 * XREFs of sub_1800CF780 @ 0x1800CF780
 * Callers:
 *     sub_1800CF738 @ 0x1800CF738 (sub_1800CF738.c)
 *     sub_180124DF4 @ 0x180124DF4 (sub_180124DF4.c)
 *     sub_180124EA4 @ 0x180124EA4 (sub_180124EA4.c)
 *     sub_18013B16C @ 0x18013B16C (sub_18013B16C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CF780(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
