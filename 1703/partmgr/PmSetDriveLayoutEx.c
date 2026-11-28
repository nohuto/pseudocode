/*
 * XREFs of PmSetDriveLayoutEx @ 0x1C001E530
 * Callers:
 *     PmIoctlSetDriveLayoutEx @ 0x1C001E570 (PmIoctlSetDriveLayoutEx.c)
 *     PmCreateSpacesMetadata @ 0x1C001E88C (PmCreateSpacesMetadata.c)
 *     PmIoctlSetDriveLayout @ 0x1C0021A80 (PmIoctlSetDriveLayout.c)
 *     PmDeleteSpacesMetadata @ 0x1C0023BC0 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     PcWritePartitionTable @ 0x1C000741C (PcWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00074C4 (PmInvalidatePartitionTableCache.c)
 *     PmCreateDisk @ 0x1C001E64C (PmCreateDisk.c)
 */

__int64 __fastcall PmSetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  __int64 result; // rax

  if ( !a2->PartitionCount )
    return PmCreateDisk(a1);
  result = PcWritePartitionTable(*((_DEVICE_OBJECT **)a1 + 2), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return PmGetDriveLayoutEx(a1, 0LL);
  }
  return result;
}
