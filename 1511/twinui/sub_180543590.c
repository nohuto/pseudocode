/*
 * XREFs of sub_180543590 @ 0x180543590
 * Callers:
 *     sub_18016FFE0 @ 0x18016FFE0 (sub_18016FFE0.c)
 *     sub_18016FFF0 @ 0x18016FFF0 (sub_18016FFF0.c)
 *     sub_180170000 @ 0x180170000 (sub_180170000.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180543590(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 13);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
