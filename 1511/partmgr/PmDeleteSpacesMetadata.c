/*
 * XREFs of PmDeleteSpacesMetadata @ 0x1C001C08C
 * Callers:
 *     PmIoctlDeleteSpacesMetadata @ 0x1C0019768 (PmIoctlDeleteSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     memset @ 0x1C0005C40 (memset.c)
 *     PmSetDriveLayoutEx @ 0x1C0017D5C (PmSetDriveLayoutEx.c)
 *     ?FindProtectivePartition@PM_DRIVE@@SAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001BFB4 (-FindProtectivePartition@PM_DRIVE@@SAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmDeleteSpacesMetadata(struct _DEVICE_EXTENSION *a1)
{
  int DriveLayout; // eax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v3; // rdi
  unsigned int v4; // ebx
  unsigned int ProtectivePartition; // eax
  __int64 v6; // rbx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  P = 0LL;
  DriveLayout = PmGetDriveLayoutEx(a1, &P);
  v3 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P;
  v4 = DriveLayout;
  if ( DriveLayout >= 0 )
  {
    ProtectivePartition = PM_DRIVE::FindProtectivePartition((struct _DRIVE_LAYOUT_INFORMATION_EX *)P);
    if ( ProtectivePartition == -1 )
    {
      v4 = -1073741772;
    }
    else
    {
      v6 = ProtectivePartition;
      memset(&v3->PartitionEntry[v6], 0, sizeof(v3->PartitionEntry[v6]));
      v3->PartitionEntry[v6].PartitionStyle = v3->PartitionStyle;
      v3->PartitionEntry[v6].RewritePartition = 1;
      v4 = PmSetDriveLayoutEx((PDEVICE_OBJECT *)a1, v3);
    }
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return v4;
}
