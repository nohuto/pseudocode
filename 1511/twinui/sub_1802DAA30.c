/*
 * XREFs of sub_1802DAA30 @ 0x1802DAA30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

ULONG __fastcall sub_1802DAA30(__int64 a1)
{
  ULONG result; // eax

  if ( !*(_BYTE *)(a1 + 112) )
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 168) + 40LL))(
               *(_QWORD *)(a1 + 168),
               3LL,
               11LL);
  if ( (qword_18075F640 & 8) != 0 )
    return sub_1800E4BC4(RegHandle, &stru_18065A1E0);
  return result;
}
