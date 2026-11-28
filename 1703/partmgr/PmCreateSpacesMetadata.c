/*
 * XREFs of PmCreateSpacesMetadata @ 0x1C001E88C
 * Callers:
 *     PmIoctlCreateSpacesMetadata @ 0x1C001F880 (PmIoctlCreateSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C0007A60 (--0SC_DRIVE@@QEAA@XZ.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z @ 0x1C0007A74 (-WriteHeader@SC_DRIVE@@QEAAJW4_SC_VERSION@@PEAVSC_DRIVE_HEADER@@@Z.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     PmSetDriveLayoutEx @ 0x1C001E530 (PmSetDriveLayoutEx.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001EB9C (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     ?FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001ED08 (-FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001EE00 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001F0C0 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Flush@PM_DRIVE@@QEAAJXZ @ 0x1C001F1F4 (-Flush@PM_DRIVE@@QEAAJXZ.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001F46C (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     ?FindProtectivePartition@PM_DRIVE@@SAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0023AE0 (-FindProtectivePartition@PM_DRIVE@@SAKPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionMbr@PM_DRIVE@@AEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0023B50 (-PrepareProtectivePartitionMbr@PM_DRIVE@@AEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmCreateSpacesMetadata(struct _DEVICE_EXTENSION *a1, struct _DISK_SPACES_METADATA *a2)
{
  int DriveLayout; // ebx
  struct _DRIVE_LAYOUT_INFORMATION_EX *v5; // rdi
  int v6; // r9d
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  int v9; // edx
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int128 v13; // xmm1
  int v14; // eax
  unsigned int v16; // eax
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  _BYTE *v24; // rdx
  __int64 v25; // r8
  int v26; // eax
  bool v27; // zf
  PVOID P[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v29[6]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v30[26]; // [rsp+90h] [rbp-70h] BYREF

  SC_DRIVE::SC_DRIVE((SC_DRIVE *)v30);
  v30[0] = &PM_DRIVE::`vftable';
  memset(v29, 0, 0x58uLL);
  P[0] = 0LL;
  if ( *((_DWORD *)a2 + 1) >= 0x14u )
    return (unsigned int)-1058602987;
  DriveLayout = PM_DRIVE::Initialize((PM_DRIVE *)v30, a1, a2);
  if ( DriveLayout >= 0 )
  {
    DriveLayout = PmGetDriveLayoutEx(a1, P);
    if ( DriveLayout < 0 )
      goto LABEL_51;
    v5 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
    v6 = 0;
    if ( *(_DWORD *)P[0] )
    {
      if ( *(_DWORD *)P[0] != 1 || (v16 = *((_DWORD *)P[0] + 1)) == 0 )
      {
LABEL_6:
        DriveLayout = PM_DRIVE::PrepareDriveLayoutExGpt((PM_DRIVE *)v30, (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
        if ( DriveLayout >= 0 )
        {
          v5 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
LABEL_8:
          DriveLayout = PM_DRIVE::FindLargestFreeRun((PM_DRIVE *)v30, v5);
          if ( DriveLayout >= 0 )
          {
            DriveLayout = PM_DRIVE::ZeroMetadata((PM_DRIVE *)v30);
            if ( DriveLayout >= 0 )
            {
              v7 = *(_OWORD *)((char *)a2 + 520);
              v8 = *(_OWORD *)((char *)a2 + 536);
              v9 = *((_DWORD *)a2 + 1);
              LOWORD(v29[2]) = *((_WORD *)a2 + 276);
              v10 = *((_QWORD *)a2 + 74);
              v29[0] = v7;
              *((_QWORD *)&v29[4] + 1) = v10;
              v11 = *(_OWORD *)((char *)a2 + 556);
              v12 = *((_QWORD *)a2 + 75);
              v29[1] = v8;
              *(_QWORD *)&v29[5] = v12;
              v13 = *(_OWORD *)((char *)a2 + 572);
              *(_OWORD *)((char *)&v29[2] + 4) = v11;
              *(_OWORD *)((char *)&v29[3] + 4) = v13;
              DriveLayout = SC_DRIVE::WriteHeader((__int64)v30, v9, (__int64)v29);
              if ( DriveLayout >= 0 )
              {
                DriveLayout = 0;
                if ( v5->PartitionStyle )
                {
                  if ( v5->PartitionStyle != 1 )
                  {
LABEL_15:
                    if ( DriveLayout >= 0 )
                    {
                      DriveLayout = PmSetDriveLayoutEx(a1, v5);
                      if ( DriveLayout >= 0 )
                        DriveLayout = PM_DRIVE::Flush((PM_DRIVE *)v30);
                    }
                    goto LABEL_18;
                  }
                  v14 = PM_DRIVE::PrepareProtectivePartitionGpt(
                          (PM_DRIVE *)v30,
                          (unsigned __int16 *)a2 + 4,
                          (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
                  v5 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
                }
                else
                {
                  v14 = PM_DRIVE::PrepareProtectivePartitionMbr(
                          (PM_DRIVE *)v30,
                          (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
                }
                DriveLayout = v14;
                goto LABEL_15;
              }
            }
          }
LABEL_18:
          if ( v5 )
            ExFreePoolWithTag(v5, 0);
          return (unsigned int)DriveLayout;
        }
LABEL_51:
        v5 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0];
        goto LABEL_18;
      }
      v17 = (char *)P[0] + 80;
      v18 = v16;
      do
      {
        v19 = *v17 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *v17 == *(_QWORD *)&GUID_NULL.Data1 )
          v19 = v17[1] - *(_QWORD *)GUID_NULL.Data4;
        if ( v19 )
        {
          v20 = *v17 - *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1;
          if ( *v17 == *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1 )
            v20 = v17[1] - *(_QWORD *)PARTITION_MSFT_RESERVED_GUID.Data4;
          if ( v20 )
          {
            v21 = *v17 - *(_QWORD *)&PARTITION_LDM_METADATA_GUID.Data1;
            if ( *v17 == *(_QWORD *)&PARTITION_LDM_METADATA_GUID.Data1 )
              v21 = v17[1] - *(_QWORD *)PARTITION_LDM_METADATA_GUID.Data4;
            if ( v21 )
            {
              v22 = *v17 - *(_QWORD *)&PARTITION_CLUSTER_GUID.Data1;
              if ( *v17 == *(_QWORD *)&PARTITION_CLUSTER_GUID.Data1 )
                v22 = v17[1] - *(_QWORD *)PARTITION_CLUSTER_GUID.Data4;
              if ( v22 )
              {
                v23 = *v17 - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
                if ( *v17 == *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1 )
                  v23 = v17[1] - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
                if ( v23 )
                  ++v6;
              }
            }
          }
        }
        v17 += 18;
        --v18;
      }
      while ( v18 );
    }
    else
    {
      if ( !*((_DWORD *)P[0] + 1) )
        goto LABEL_6;
      v24 = (char *)P[0] + 80;
      v25 = *((unsigned int *)P[0] + 1);
      do
      {
        v26 = v6 + 1;
        v27 = *v24 == 0;
        v24 += 144;
        if ( v27 )
          v26 = v6;
        v6 = v26;
        --v25;
      }
      while ( v25 );
    }
    if ( v6 )
    {
      if ( PM_DRIVE::FindProtectivePartition((struct _DRIVE_LAYOUT_INFORMATION_EX *)P[0]) != -1 )
      {
        DriveLayout = -1073741771;
        goto LABEL_18;
      }
      goto LABEL_8;
    }
    goto LABEL_6;
  }
  return (unsigned int)DriveLayout;
}
