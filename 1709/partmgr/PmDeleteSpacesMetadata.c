/*
 * XREFs of PmDeleteSpacesMetadata @ 0x1C0025780
 * Callers:
 *     PmIoctlDeleteSpacesMetadata @ 0x1C0022788 (PmIoctlDeleteSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     memset @ 0x1C0009F00 (memset.c)
 *     ?FindProtectivePartition@SC_DISK_LAYOUT@@QEAAKXZ @ 0x1C000EE50 (-FindProtectivePartition@SC_DISK_LAYOUT@@QEAAKXZ.c)
 *     PmSetDriveLayoutEx @ 0x1C00208E8 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmDeleteSpacesMetadata(struct _DEVICE_EXTENSION *a1)
{
  int DriveLayout; // eax
  struct SC_DISK_LAYOUT *v3; // rdi
  unsigned int v4; // ebx
  unsigned int ProtectivePartition; // eax
  __int64 v6; // rbx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  P = 0LL;
  DriveLayout = PmGetDriveLayoutEx(a1, &P);
  v3 = (struct SC_DISK_LAYOUT *)P;
  v4 = DriveLayout;
  if ( DriveLayout >= 0 )
  {
    ProtectivePartition = SC_DISK_LAYOUT::FindProtectivePartition((SC_DISK_LAYOUT *)P);
    if ( ProtectivePartition == -1 )
    {
      v4 = -1073741772;
    }
    else
    {
      v6 = 144LL * ProtectivePartition;
      memset((char *)v3 + v6 + 48, 0, 0x90uLL);
      *(_DWORD *)((char *)v3 + v6 + 48) = *(_DWORD *)v3;
      *((_BYTE *)v3 + v6 + 76) = 1;
      v4 = PmSetDriveLayoutEx(a1, v3);
    }
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return v4;
}
