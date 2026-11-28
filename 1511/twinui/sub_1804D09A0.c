/*
 * XREFs of sub_1804D09A0 @ 0x1804D09A0
 * Callers:
 *     sub_18016DB30 @ 0x18016DB30 (sub_18016DB30.c)
 *     sub_18016DB40 @ 0x18016DB40 (sub_18016DB40.c)
 *     sub_18016FBD0 @ 0x18016FBD0 (sub_18016FBD0.c)
 *     sub_18016FC80 @ 0x18016FC80 (sub_18016FC80.c)
 *     sub_18016FFA0 @ 0x18016FFA0 (sub_18016FFA0.c)
 *     sub_18053B1D0 @ 0x18053B1D0 (sub_18053B1D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804D09A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 13);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
