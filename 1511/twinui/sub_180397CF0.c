/*
 * XREFs of sub_180397CF0 @ 0x180397CF0
 * Callers:
 *     sub_180170B70 @ 0x180170B70 (sub_180170B70.c)
 *     sub_180170B80 @ 0x180170B80 (sub_180170B80.c)
 *     sub_1803969D8 @ 0x1803969D8 (sub_1803969D8.c)
 *     sub_180396B54 @ 0x180396B54 (sub_180396B54.c)
 *     sub_180396CA0 @ 0x180396CA0 (sub_180396CA0.c)
 *     sub_18039822C @ 0x18039822C (sub_18039822C.c)
 *     sub_1803BB00C @ 0x1803BB00C (sub_1803BB00C.c)
 *     sub_1803BD720 @ 0x1803BD720 (sub_1803BD720.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180397CF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 152LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
