/*
 * XREFs of sub_18003BD90 @ 0x18003BD90
 * Callers:
 *     sub_18003BD48 @ 0x18003BD48 (sub_18003BD48.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_18016F4F0 @ 0x18016F4F0 (sub_18016F4F0.c)
 *     sub_18016F500 @ 0x18016F500 (sub_18016F500.c)
 *     sub_18016F510 @ 0x18016F510 (sub_18016F510.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003BD90(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
