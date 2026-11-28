/*
 * XREFs of PmCreateDisk @ 0x1C0017C68
 * Callers:
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00171F0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmIoctlCreateDisk @ 0x1C0017A8C (PmIoctlCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C0017D5C (PmSetDriveLayoutEx.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0019718 (PmIoctlDeleteDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00051C8 (PmInvalidatePartitionTableCache.c)
 */

NTSTATUS __fastcall PmCreateDisk(PDEVICE_OBJECT *a1, struct _CREATE_DISK *a2)
{
  NTSTATUS result; // eax

  result = IoCreateDisk(a1[2], a2);
  if ( result >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
  }
  return result;
}
