/*
 * XREFs of sub_1802D3C40 @ 0x1802D3C40
 * Callers:
 *     sub_180162F10 @ 0x180162F10 (sub_180162F10.c)
 *     sub_180162F20 @ 0x180162F20 (sub_180162F20.c)
 *     sub_180162F30 @ 0x180162F30 (sub_180162F30.c)
 *     sub_180162F40 @ 0x180162F40 (sub_180162F40.c)
 *     sub_180162F50 @ 0x180162F50 (sub_180162F50.c)
 *     sub_180162F60 @ 0x180162F60 (sub_180162F60.c)
 *     sub_180162F70 @ 0x180162F70 (sub_180162F70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D3C40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 37);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
