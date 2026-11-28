/*
 * XREFs of NtfsChangeAttributeSize @ 0x1C00E4BEC
 * Callers:
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     AddToIndex @ 0x1C00E0538 (AddToIndex.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 * Callees:
 *     MakeRoomForAttribute @ 0x1C009CBDC (MakeRoomForAttribute.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 */

char __fastcall NtfsChangeAttributeSize(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v5; // rdx
  __int64 v7; // r15
  __int64 v9; // r14
  __int64 v11; // r8
  int v12; // esi

  v5 = *(_QWORD *)(a2 + 88);
  v7 = *a4;
  v9 = a4[1];
  if ( a4[6] )
    v11 = *(unsigned int *)(a4[4] + 16);
  else
    v11 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(a1, *(_QWORD *)(v5 + 48), v11 << *(_BYTE *)(v5 + 484), *(unsigned int *)(v5 + 352), a4 + 2);
  v12 = a3 - *(_DWORD *)(v7 + 4);
  if ( *(_DWORD *)(v9 + 28) - *(_DWORD *)(v9 + 24) >= v12 )
    return 1;
  MakeRoomForAttribute(a1, a2, (unsigned int)v12, (__int64)a4);
  return 0;
}
