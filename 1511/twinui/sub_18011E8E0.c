/*
 * XREFs of sub_18011E8E0 @ 0x18011E8E0
 * Callers:
 *     sub_1800A1BC0 @ 0x1800A1BC0 (sub_1800A1BC0.c)
 *     sub_18011E8B4 @ 0x18011E8B4 (sub_18011E8B4.c)
 *     sub_180126510 @ 0x180126510 (sub_180126510.c)
 *     sub_18012CA38 @ 0x18012CA38 (sub_18012CA38.c)
 *     sub_1801E34D0 @ 0x1801E34D0 (sub_1801E34D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011E8E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
