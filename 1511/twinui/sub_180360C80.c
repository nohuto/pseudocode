/*
 * XREFs of sub_180360C80 @ 0x180360C80
 * Callers:
 *     sub_180164570 @ 0x180164570 (sub_180164570.c)
 *     sub_180164580 @ 0x180164580 (sub_180164580.c)
 *     sub_180164590 @ 0x180164590 (sub_180164590.c)
 *     sub_180360004 @ 0x180360004 (sub_180360004.c)
 *     sub_180360498 @ 0x180360498 (sub_180360498.c)
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 *     sub_180366250 @ 0x180366250 (sub_180366250.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180360C80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 13);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
