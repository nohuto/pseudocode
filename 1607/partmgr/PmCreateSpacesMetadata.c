/*
 * XREFs of PmCreateSpacesMetadata @ 0x1C001F5F8
 * Callers:
 *     PmIoctlCreateSpacesMetadata @ 0x1C001AF78 (PmIoctlCreateSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memset @ 0x1C0006100 (memset.c)
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C0006204 (--0SC_DRIVE@@QEAA@XZ.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C000CE54 (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 *     PmSetDriveLayoutEx @ 0x1C001E8A4 (PmSetDriveLayoutEx.c)
 *     ?FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001E9B0 (-FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?FindProtectivePartition@PM_DRIVE@@SAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001EC60 (-FindProtectivePartition@PM_DRIVE@@SAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Flush@PM_DRIVE@@QEAAJXZ @ 0x1C001ECCC (-Flush@PM_DRIVE@@QEAAJXZ.c)
 *     ?GetNumberOfPartitions@PM_DRIVE@@QEAAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001ED80 (-GetNumberOfPartitions@PM_DRIVE@@QEAAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001EE70 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001EF44 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001F1D0 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionMbr@PM_DRIVE@@AEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001F308 (-PrepareProtectivePartitionMbr@PM_DRIVE@@AEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001F53C (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 */

__int64 __fastcall PmCreateSpacesMetadata(struct _DEVICE_EXTENSION *a1, struct _DISK_SPACES_METADATA *a2)
{
  int DriveLayout; // ebx
  PM_DRIVE *v5; // rcx
  struct _DRIVE_LAYOUT_INFORMATION_EX *v6; // rdi
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  int v9; // edx
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int128 v13; // xmm1
  __int64 v14; // r8
  unsigned int v15; // r9d
  int v16; // eax
  PVOID P[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v19[6]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v20[20]; // [rsp+90h] [rbp-70h] BYREF

  SC_DRIVE::SC_DRIVE((SC_DRIVE *)v20);
  v20[0] = &PM_DRIVE::`vftable';
  memset(v19, 0, 0x58uLL);
  P[0] = 0LL;
  if ( *((_DWORD *)a2 + 1) >= 0x14u )
    return (unsigned int)-1058602987;
  DriveLayout = PM_DRIVE::Initialize((PM_DRIVE *)v20, a1, a2);
  if ( DriveLayout < 0 )
    return (unsigned int)DriveLayout;
  DriveLayout = PmGetDriveLayoutEx(a1, P);
  if ( DriveLayout < 0 )
    goto LABEL_21;
  v6 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
  if ( (unsigned int)PM_DRIVE::GetNumberOfPartitions(v5, (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0]) )
  {
    if ( (unsigned int)PM_DRIVE::FindProtectivePartition(v6) != -1 )
    {
      DriveLayout = -1073741771;
      goto LABEL_22;
    }
    goto LABEL_8;
  }
  DriveLayout = PM_DRIVE::PrepareDriveLayoutExGpt((PM_DRIVE *)v20, (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
  if ( DriveLayout < 0 )
  {
LABEL_21:
    v6 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
    goto LABEL_22;
  }
  v6 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
LABEL_8:
  DriveLayout = PM_DRIVE::FindLargestFreeRun((PM_DRIVE *)v20, v6);
  if ( DriveLayout >= 0 )
  {
    DriveLayout = PM_DRIVE::ZeroMetadata((PM_DRIVE *)v20);
    if ( DriveLayout >= 0 )
    {
      v7 = *(_OWORD *)((char *)a2 + 520);
      v8 = *(_OWORD *)((char *)a2 + 536);
      v9 = *((_DWORD *)a2 + 1);
      LOWORD(v19[2]) = *((_WORD *)a2 + 276);
      v10 = *((_QWORD *)a2 + 74);
      v19[0] = v7;
      *((_QWORD *)&v19[4] + 1) = v10;
      v11 = *(_OWORD *)((char *)a2 + 556);
      v12 = *((_QWORD *)a2 + 75);
      v19[1] = v8;
      *(_QWORD *)&v19[5] = v12;
      v13 = *(_OWORD *)((char *)a2 + 572);
      *(_OWORD *)((char *)&v19[2] + 4) = v11;
      *(_OWORD *)((char *)&v19[3] + 4) = v13;
      DriveLayout = SC_DRIVE::WriteHeader((__int64)v20, v9, (__int64)v19);
      if ( DriveLayout >= 0 )
      {
        DriveLayout = 0;
        if ( v6->PartitionStyle )
        {
          if ( v6->PartitionStyle != 1 )
          {
LABEL_18:
            if ( DriveLayout >= 0 )
            {
              DriveLayout = PmSetDriveLayoutEx((_DEVICE_OBJECT **)a1, v6, v14, v15);
              if ( DriveLayout >= 0 )
                DriveLayout = PM_DRIVE::Flush((PM_DRIVE *)v20);
            }
            goto LABEL_22;
          }
          v16 = PM_DRIVE::PrepareProtectivePartitionGpt(
                  (PM_DRIVE *)v20,
                  (unsigned __int16 *)a2 + 4,
                  (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
          v6 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
        }
        else
        {
          v16 = PM_DRIVE::PrepareProtectivePartitionMbr((PM_DRIVE *)v20, (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
        }
        DriveLayout = v16;
        goto LABEL_18;
      }
    }
  }
LABEL_22:
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return (unsigned int)DriveLayout;
}
