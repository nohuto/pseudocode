/*
 * XREFs of PmSetPartitionInformationEx @ 0x1C001E714
 * Callers:
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001E750 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001F7E4 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0020A30 (PartitionIoctlSetPartitionInfoEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00074C4 (PmInvalidatePartitionTableCache.c)
 *     PcSetPartition @ 0x1C0007724 (PcSetPartition.c)
 */

__int64 __fastcall PmSetPartitionInformationEx(__int64 a1, struct _SET_PARTITION_INFORMATION_EX *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  result = PcSetPartition(*(_DEVICE_OBJECT **)(v2 + 16), *(_DWORD *)(a1 + 104), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache((_QWORD *)v2);
    return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL);
  }
  return result;
}
