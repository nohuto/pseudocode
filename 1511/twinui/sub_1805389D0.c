/*
 * XREFs of sub_1805389D0 @ 0x1805389D0
 * Callers:
 *     sub_18016FDB0 @ 0x18016FDB0 (sub_18016FDB0.c)
 *     sub_18016FDC0 @ 0x18016FDC0 (sub_18016FDC0.c)
 *     sub_18016FDD0 @ 0x18016FDD0 (sub_18016FDD0.c)
 *     sub_180537698 @ 0x180537698 (sub_180537698.c)
 *     sub_1805381A0 @ 0x1805381A0 (sub_1805381A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805389D0(volatile signed __int32 *a1)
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
