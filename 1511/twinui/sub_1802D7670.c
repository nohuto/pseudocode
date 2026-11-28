/*
 * XREFs of sub_1802D7670 @ 0x1802D7670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

ULONG __fastcall sub_1802D7670(__int64 a1)
{
  ULONG result; // eax

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 184) + 32LL))(*(_QWORD *)(a1 + 184));
  if ( (qword_18075F640 & 8) != 0 )
    return sub_1800E4BC4(RegHandle, &stru_18065A1E0);
  return result;
}
