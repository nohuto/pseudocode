/*
 * XREFs of PmSetPartitionInformationEx @ 0x1C001E924
 * Callers:
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001AC5C (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001ADB8 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C001AE58 (PartitionIoctlSetPartitionInfoEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000B190 (PmInvalidatePartitionTableCache.c)
 *     PcSetPartition @ 0x1C000B7B0 (PcSetPartition.c)
 */

__int64 __fastcall PmSetPartitionInformationEx(
        __int64 a1,
        struct _SET_PARTITION_INFORMATION_EX *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 32);
  result = PcSetPartition(*(_DEVICE_OBJECT **)(v4 + 16), *(_DWORD *)(a1 + 104), a2, a4);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache((_QWORD *)v4);
    return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, 0LL);
  }
  return result;
}
