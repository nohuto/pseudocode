/*
 * XREFs of sub_180360B80 @ 0x180360B80
 * Callers:
 *     sub_180164620 @ 0x180164620 (sub_180164620.c)
 *     sub_180164630 @ 0x180164630 (sub_180164630.c)
 *     sub_180164640 @ 0x180164640 (sub_180164640.c)
 *     sub_180164650 @ 0x180164650 (sub_180164650.c)
 *     sub_18035FDEC @ 0x18035FDEC (sub_18035FDEC.c)
 *     sub_180360284 @ 0x180360284 (sub_180360284.c)
 *     sub_180360430 @ 0x180360430 (sub_180360430.c)
 *     sub_180360920 @ 0x180360920 (sub_180360920.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180360B80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 15);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 152LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
