/*
 * XREFs of ArbAddAllocation @ 0x1C003D4E0
 * Callers:
 *     PciIoArbiter_AddAllocation @ 0x1C003CFE0 (PciIoArbiter_AddAllocation.c)
 * Callees:
 *     RtlAddRange_0 @ 0x1C0008CC4 (RtlAddRange_0.c)
 */

NTSTATUS __fastcall ArbAddAllocation(__int64 a1, __int64 a2)
{
  int v3; // ecx

  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 1) != 0 )
    v3 = 2;
  else
    v3 = 0;
  return RtlAddRange_0(
           *(PRTL_RANGE_LIST *)(a1 + 48),
           *(_QWORD *)a2,
           *(_QWORD *)(a2 + 8),
           *(_BYTE *)(a2 + 66),
           v3 + 1,
           0LL,
           *(PVOID *)(*(_QWORD *)(a2 + 32) + 32LL));
}
