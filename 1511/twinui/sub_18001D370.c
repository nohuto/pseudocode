/*
 * XREFs of sub_18001D370 @ 0x18001D370
 * Callers:
 *     sub_1800388CC @ 0x1800388CC (sub_1800388CC.c)
 *     sub_18004AB08 @ 0x18004AB08 (sub_18004AB08.c)
 *     sub_18015C540 @ 0x18015C540 (sub_18015C540.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001D370(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
