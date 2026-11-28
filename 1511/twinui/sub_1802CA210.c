/*
 * XREFs of sub_1802CA210 @ 0x1802CA210
 * Callers:
 *     sub_1801629F0 @ 0x1801629F0 (sub_1801629F0.c)
 *     sub_180396980 @ 0x180396980 (sub_180396980.c)
 *     sub_180396B54 @ 0x180396B54 (sub_180396B54.c)
 *     sub_18039822C @ 0x18039822C (sub_18039822C.c)
 *     sub_18039A0D8 @ 0x18039A0D8 (sub_18039A0D8.c)
 *     sub_18039A5B4 @ 0x18039A5B4 (sub_18039A5B4.c)
 *     sub_18039B6B0 @ 0x18039B6B0 (sub_18039B6B0.c)
 *     sub_1803BAB30 @ 0x1803BAB30 (sub_1803BAB30.c)
 *     sub_1803BB00C @ 0x1803BB00C (sub_1803BB00C.c)
 *     sub_1803BD720 @ 0x1803BD720 (sub_1803BD720.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CA210(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 152LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
