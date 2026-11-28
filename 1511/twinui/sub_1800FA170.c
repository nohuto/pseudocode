/*
 * XREFs of sub_1800FA170 @ 0x1800FA170
 * Callers:
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 *     sub_1800F9FE0 @ 0x1800F9FE0 (sub_1800F9FE0.c)
 *     sub_18013EFDC @ 0x18013EFDC (sub_18013EFDC.c)
 *     sub_18016F9F0 @ 0x18016F9F0 (sub_18016F9F0.c)
 *     sub_18016FA00 @ 0x18016FA00 (sub_18016FA00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FA170(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 27);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
