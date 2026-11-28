/*
 * XREFs of sub_1800FC250 @ 0x1800FC250
 * Callers:
 *     sub_1800AF510 @ 0x1800AF510 (sub_1800AF510.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1800FD738 @ 0x1800FD738 (sub_1800FD738.c)
 *     sub_18016FA40 @ 0x18016FA40 (sub_18016FA40.c)
 *     sub_18016FA50 @ 0x18016FA50 (sub_18016FA50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FC250(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 272LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
