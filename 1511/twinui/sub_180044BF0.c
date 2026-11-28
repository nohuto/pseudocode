/*
 * XREFs of sub_180044BF0 @ 0x180044BF0
 * Callers:
 *     sub_1800FF6E0 @ 0x1800FF6E0 (sub_1800FF6E0.c)
 *     sub_180104594 @ 0x180104594 (sub_180104594.c)
 *     sub_180104A04 @ 0x180104A04 (sub_180104A04.c)
 *     sub_18012ECA0 @ 0x18012ECA0 (sub_18012ECA0.c)
 *     sub_1801467D0 @ 0x1801467D0 (sub_1801467D0.c)
 *     sub_180162530 @ 0x180162530 (sub_180162530.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180044BF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
