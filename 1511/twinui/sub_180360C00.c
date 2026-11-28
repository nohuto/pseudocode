/*
 * XREFs of sub_180360C00 @ 0x180360C00
 * Callers:
 *     sub_1801646D0 @ 0x1801646D0 (sub_1801646D0.c)
 *     sub_1801646E0 @ 0x1801646E0 (sub_1801646E0.c)
 *     sub_1801646F0 @ 0x1801646F0 (sub_1801646F0.c)
 *     sub_180164700 @ 0x180164700 (sub_180164700.c)
 *     sub_18035FF60 @ 0x18035FF60 (sub_18035FF60.c)
 *     sub_180360464 @ 0x180360464 (sub_180360464.c)
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_180366250 @ 0x180366250 (sub_180366250.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180360C00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 15);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
