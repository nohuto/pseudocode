/*
 * XREFs of sub_1803FF580 @ 0x1803FF580
 * Callers:
 *     sub_1802BC174 @ 0x1802BC174 (sub_1802BC174.c)
 *     sub_1802E6B0C @ 0x1802E6B0C (sub_1802E6B0C.c)
 *     sub_1802E6BC0 @ 0x1802E6BC0 (sub_1802E6BC0.c)
 *     sub_1802E6E18 @ 0x1802E6E18 (sub_1802E6E18.c)
 *     sub_180573A00 @ 0x180573A00 (sub_180573A00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FF580(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
