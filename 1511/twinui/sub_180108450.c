/*
 * XREFs of sub_180108450 @ 0x180108450
 * Callers:
 *     sub_18010373C @ 0x18010373C (sub_18010373C.c)
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_180165CC0 @ 0x180165CC0 (sub_180165CC0.c)
 *     sub_180165CD0 @ 0x180165CD0 (sub_180165CD0.c)
 *     sub_180165CE0 @ 0x180165CE0 (sub_180165CE0.c)
 *     sub_180165CF0 @ 0x180165CF0 (sub_180165CF0.c)
 *     sub_180165D00 @ 0x180165D00 (sub_180165D00.c)
 *     sub_180165D10 @ 0x180165D10 (sub_180165D10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180108450(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 25);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
