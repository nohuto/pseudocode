/*
 * XREFs of sub_1805B7E40 @ 0x1805B7E40
 * Callers:
 *     sub_180170E90 @ 0x180170E90 (sub_180170E90.c)
 *     sub_180170EA0 @ 0x180170EA0 (sub_180170EA0.c)
 *     sub_180170EB0 @ 0x180170EB0 (sub_180170EB0.c)
 *     sub_180170EC0 @ 0x180170EC0 (sub_180170EC0.c)
 *     sub_180170ED0 @ 0x180170ED0 (sub_180170ED0.c)
 *     sub_180170EE0 @ 0x180170EE0 (sub_180170EE0.c)
 *     sub_1805BCDB8 @ 0x1805BCDB8 (sub_1805BCDB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B7E40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 15);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
