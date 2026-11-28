/*
 * XREFs of PmSetPartitionInformationEx @ 0x1C0020AE8
 * Callers:
 *     PartitionIoctlSetPartitionAttributes @ 0x1C0020B24 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C00217A0 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C00226A4 (PartitionIoctlSetPartitionInfoEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00088A8 (PmInvalidatePartitionTableCache.c)
 *     PmSetPartition @ 0x1C0008B7C (PmSetPartition.c)
 */

__int64 __fastcall PmSetPartitionInformationEx(__int64 a1, struct _SET_PARTITION_INFORMATION_EX *a2)
{
  struct _DEVICE_EXTENSION *v2; // rbx
  __int64 result; // rax

  v2 = *(struct _DEVICE_EXTENSION **)(a1 + 32);
  result = PmSetPartition(*((_QWORD *)v2 + 2), *(_DWORD *)(a1 + 104), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(v2);
    return PmGetDriveLayoutEx(v2, 0LL);
  }
  return result;
}
