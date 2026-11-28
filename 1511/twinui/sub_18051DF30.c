/*
 * XREFs of sub_18051DF30 @ 0x18051DF30
 * Callers:
 *     sub_1802B1340 @ 0x1802B1340 (sub_1802B1340.c)
 *     sub_1802B1944 @ 0x1802B1944 (sub_1802B1944.c)
 *     sub_1802B6428 @ 0x1802B6428 (sub_1802B6428.c)
 *     sub_18051CF28 @ 0x18051CF28 (sub_18051CF28.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051DF30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
