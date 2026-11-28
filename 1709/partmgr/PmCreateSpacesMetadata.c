/*
 * XREFs of PmCreateSpacesMetadata @ 0x1C00213FC
 * Callers:
 *     PmIoctlCreateSpacesMetadata @ 0x1C002161C (PmIoctlCreateSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x1C00085B4 (-FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0008D9C (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x1C0008E98 (--1SC_DRIVE@@UEAA@XZ.c)
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C0008EE0 (--0SC_DRIVE@@QEAA@XZ.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C0008FF0 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     ?NumberOfPartitions@SC_DISK_LAYOUT@@QEAAKXZ @ 0x1C00093E4 (-NumberOfPartitions@SC_DISK_LAYOUT@@QEAAKXZ.c)
 *     ?ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z @ 0x1C0009408 (-ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z.c)
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     memset @ 0x1C0009F00 (memset.c)
 *     ?FindProtectivePartition@SC_DISK_LAYOUT@@QEAAKXZ @ 0x1C000EE50 (-FindProtectivePartition@SC_DISK_LAYOUT@@QEAAKXZ.c)
 *     PmSetDriveLayoutEx @ 0x1C00208E8 (PmSetDriveLayoutEx.c)
 *     ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C0020C60 (-ZeroMetadata@PM_DRIVE@@QEAAJXZ.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0020D30 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0021000 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Flush@PM_DRIVE@@QEAAJXZ @ 0x1C0021148 (-Flush@PM_DRIVE@@QEAAJXZ.c)
 *     ?PrepareProtectivePartitionMbr@PM_DRIVE@@AEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0025704 (-PrepareProtectivePartitionMbr@PM_DRIVE@@AEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmCreateSpacesMetadata(struct _DEVICE_EXTENSION *a1, struct _DISK_SPACES_METADATA *a2)
{
  bool v4; // cf
  int DriveLayout; // ebx
  SC_DISK_LAYOUT *v6; // rdi
  unsigned __int8 DriveHeaderVersion; // al
  __int128 v8; // xmm0
  __int16 v9; // cx
  __int128 v10; // xmm1
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int64 v13; // rax
  int v14; // eax
  PVOID P[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v17[10]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[41]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v19; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v21; // [rsp+238h] [rbp+138h]

  SC_DRIVE::SC_DRIVE((SC_DRIVE *)v18);
  v18[0] = &PM_DRIVE::`vftable';
  v21 = 0LL;
  LOWORD(v17[0]) = 0;
  memset((char *)v17 + 4, 0, 0x44uLL);
  v4 = *((_DWORD *)a2 + 1) < 0x15u;
  P[0] = 0LL;
  if ( !v4 )
  {
    DriveLayout = -1058602987;
    goto LABEL_19;
  }
  DriveLayout = PM_DRIVE::Initialize((PM_DRIVE *)v18, a1, a2);
  if ( DriveLayout >= 0 )
  {
    DriveLayout = PmGetDriveLayoutEx(a1, P);
    if ( DriveLayout >= 0 )
    {
      v6 = (SC_DISK_LAYOUT *)P[0];
      if ( (unsigned int)SC_DISK_LAYOUT::NumberOfPartitions((SC_DISK_LAYOUT *)P[0]) )
      {
        if ( (unsigned int)SC_DISK_LAYOUT::FindProtectivePartition(v6) != -1 )
        {
          DriveLayout = -1073741771;
          goto LABEL_17;
        }
        goto LABEL_7;
      }
      DriveLayout = PM_DRIVE::PrepareDriveLayoutExGpt((PM_DRIVE *)v18, (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
      if ( DriveLayout >= 0 )
      {
        v6 = (SC_DISK_LAYOUT *)P[0];
LABEL_7:
        if ( SC_DISK::FindLargestFreeRun((SC_DISK *)v18, v6, &v19) )
        {
          DriveLayout = PM_DRIVE::ZeroMetadata((PM_DRIVE *)v18);
          if ( DriveLayout >= 0 )
          {
            DriveHeaderVersion = ScGetDriveHeaderVersion(*((_DWORD *)a2 + 1));
            v8 = *(_OWORD *)((char *)a2 + 520);
            v9 = DriveHeaderVersion;
            v10 = *(_OWORD *)((char *)a2 + 536);
            WORD2(v17[4]) = *((_WORD *)a2 + 276);
            v11 = *((_QWORD *)a2 + 74);
            *(_OWORD *)((char *)v17 + 4) = v8;
            v17[7] = v11;
            v12 = *(_OWORD *)((char *)a2 + 572);
            v13 = *((_QWORD *)a2 + 75);
            LOWORD(v17[0]) = v9;
            *(_OWORD *)&v17[5] = v12;
            v17[8] = v13;
            *(_OWORD *)((char *)&v17[2] + 4) = v10;
            DriveLayout = SC_DRIVE::WriteHeader((SC_DRIVE *)v18, (struct SC_DRIVE_HEADER *)v17);
            if ( DriveLayout >= 0 )
            {
              DriveLayout = 0;
              if ( *(_DWORD *)v6 )
              {
                if ( *(_DWORD *)v6 != 1 )
                {
LABEL_14:
                  if ( DriveLayout >= 0 )
                  {
                    DriveLayout = PmSetDriveLayoutEx(a1, v6);
                    if ( DriveLayout >= 0 )
                      DriveLayout = PM_DRIVE::Flush((PM_DRIVE *)v18);
                  }
                  goto LABEL_17;
                }
                v14 = PM_DRIVE::PrepareProtectivePartitionGpt(
                        (PM_DRIVE *)v18,
                        (unsigned __int16 *)a2 + 4,
                        (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
                v6 = (SC_DISK_LAYOUT *)P[0];
              }
              else
              {
                v14 = PM_DRIVE::PrepareProtectivePartitionMbr(
                        (PM_DRIVE *)v18,
                        (struct _DRIVE_LAYOUT_INFORMATION_EX **)P);
              }
              DriveLayout = v14;
              goto LABEL_14;
            }
          }
        }
        else
        {
          DriveLayout = -1070071789;
        }
LABEL_17:
        if ( v6 )
          ExFreePoolWithTag(v6, 0);
        goto LABEL_19;
      }
    }
    v6 = (SC_DISK_LAYOUT *)P[0];
    goto LABEL_17;
  }
LABEL_19:
  v18[0] = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE((SC_DRIVE *)v18);
  return (unsigned int)DriveLayout;
}
