/*
 * XREFs of sub_18004B630 @ 0x18004B630
 * Callers:
 *     sub_1800468F4 @ 0x1800468F4 (sub_1800468F4.c)
 *     sub_180123638 @ 0x180123638 (sub_180123638.c)
 *     sub_1801609D0 @ 0x1801609D0 (sub_1801609D0.c)
 *     sub_1801609E0 @ 0x1801609E0 (sub_1801609E0.c)
 *     sub_180165BC0 @ 0x180165BC0 (sub_180165BC0.c)
 *     sub_180165BD0 @ 0x180165BD0 (sub_180165BD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B630(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 13);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
