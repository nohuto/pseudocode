/*
 * XREFs of PmSetDriveLayoutEx @ 0x1C00208E8
 * Callers:
 *     PmIoctlSetDriveLayoutEx @ 0x1C0020928 (PmIoctlSetDriveLayoutEx.c)
 *     PmCreateSpacesMetadata @ 0x1C00213FC (PmCreateSpacesMetadata.c)
 *     PmIoctlSetDriveLayout @ 0x1C0023738 (PmIoctlSetDriveLayout.c)
 *     PmDeleteSpacesMetadata @ 0x1C0025780 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmWritePartitionTable @ 0x1C0008818 (PmWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00088A8 (PmInvalidatePartitionTableCache.c)
 *     PmCreateDisk @ 0x1C0020A20 (PmCreateDisk.c)
 */

__int64 __fastcall PmSetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, struct SC_DISK_LAYOUT *a2)
{
  __int64 result; // rax

  if ( !*((_DWORD *)a2 + 1) )
    return PmCreateDisk(a1);
  result = PmWritePartitionTable(*((_QWORD *)a1 + 2), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return PmGetDriveLayoutEx(a1, 0LL);
  }
  return result;
}
