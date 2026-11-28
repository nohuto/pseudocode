/*
 * XREFs of sub_180110C80 @ 0x180110C80
 * Callers:
 *     sub_18013F61C @ 0x18013F61C (sub_18013F61C.c)
 *     sub_180143108 @ 0x180143108 (sub_180143108.c)
 *     sub_180166860 @ 0x180166860 (sub_180166860.c)
 *     sub_180166870 @ 0x180166870 (sub_180166870.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180110C80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
