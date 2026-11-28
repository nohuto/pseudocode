/*
 * XREFs of sub_1803E9660 @ 0x1803E9660
 * Callers:
 *     sub_180166C40 @ 0x180166C40 (sub_180166C40.c)
 *     sub_180166C50 @ 0x180166C50 (sub_180166C50.c)
 *     sub_1803E9598 @ 0x1803E9598 (sub_1803E9598.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E9660(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 33);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
