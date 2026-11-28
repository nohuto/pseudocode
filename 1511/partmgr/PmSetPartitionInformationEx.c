/*
 * XREFs of PmSetPartitionInformationEx @ 0x1C0017C30
 * Callers:
 *     PartitionIoctlSetPartitionAttributes @ 0x1C0017AFC (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C00181A8 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0019690 (PartitionIoctlSetPartitionInfoEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 */

NTSTATUS __fastcall PmSetPartitionInformationEx(__int64 a1, struct _SET_PARTITION_INFORMATION_EX *a2)
{
  __int64 v2; // rbx
  NTSTATUS result; // eax

  v2 = *(_QWORD *)(a1 + 32);
  result = IoSetPartitionInformationEx(*(PDEVICE_OBJECT *)(v2 + 16), *(_DWORD *)(a1 + 104), a2);
  if ( result >= 0 )
  {
    PmInvalidatePartitionTableCache((_QWORD *)v2);
    return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL);
  }
  return result;
}
