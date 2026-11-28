/*
 * XREFs of sub_180538A50 @ 0x180538A50
 * Callers:
 *     sub_18016FDE0 @ 0x18016FDE0 (sub_18016FDE0.c)
 *     sub_18016FDF0 @ 0x18016FDF0 (sub_18016FDF0.c)
 *     sub_18016FE00 @ 0x18016FE00 (sub_18016FE00.c)
 *     sub_18016FE10 @ 0x18016FE10 (sub_18016FE10.c)
 *     sub_1805376CC @ 0x1805376CC (sub_1805376CC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180538A50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
