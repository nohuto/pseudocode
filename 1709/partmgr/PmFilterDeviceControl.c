/*
 * XREFs of PmFilterDeviceControl @ 0x1C0003B10
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlIsClustered @ 0x1C0004568 (PmIoctlIsClustered.c)
 *     PmIoctlAreVolumesReady @ 0x1C00096DC (PmIoctlAreVolumesReady.c)
 *     PmIoctlReauctionDisk @ 0x1C000C05C (PmIoctlReauctionDisk.c)
 *     PmIoctlQueryProperty @ 0x1C001AE14 (PmIoctlQueryProperty.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C001AF30 (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001B400 (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlRedirect @ 0x1C001B5B8 (PmIoctlRedirect.c)
 *     PmIoctlIsWritable @ 0x1C001BA44 (PmIoctlIsWritable.c)
 *     PmIoctlGetClusterInfo @ 0x1C001BAC8 (PmIoctlGetClusterInfo.c)
 *     PmIoctlGetSnapshotInfo @ 0x1C001BD70 (PmIoctlGetSnapshotInfo.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001C93C (PmIoctlSetDiskAttributes.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001FA74 (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlGetDiskAttributes @ 0x1C001FBF4 (PmIoctlGetDiskAttributes.c)
 *     PmIoctlQueryDiskSignature @ 0x1C001FD10 (PmIoctlQueryDiskSignature.c)
 *     PmEtwControlComplete @ 0x1C002027C (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C00202F0 (PmEtwControlStart.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C0020928 (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlCreateDisk @ 0x1C0020A54 (PmIoctlCreateDisk.c)
 *     PmIoctlCreateSpacesMetadata @ 0x1C002161C (PmIoctlCreateSpacesMetadata.c)
 *     PmIoctlQueryDeviceState @ 0x1C00216DC (PmIoctlQueryDeviceState.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0022734 (PmIoctlDeleteDriveLayout.c)
 *     PmIoctlDeleteSpacesMetadata @ 0x1C0022788 (PmIoctlDeleteSpacesMetadata.c)
 *     PmIoctlGetDriveLayout @ 0x1C0022958 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0022AE0 (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0022BBC (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0022CF4 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlGrowPartition @ 0x1C0022E54 (PmIoctlGrowPartition.c)
 *     PmIoctlPerformance @ 0x1C00233EC (PmIoctlPerformance.c)
 *     PmIoctlPerformanceOff @ 0x1C0023510 (PmIoctlPerformanceOff.c)
 *     PmIoctlResetReliabilityInfo @ 0x1C002354C (PmIoctlResetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C00235B8 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C002362C (PmIoctlSetClusterInfo.c)
 *     PmIoctlSetDriveLayout @ 0x1C0023738 (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C0023A00 (PmIoctlSetSnapshotInfo.c)
 *     PmIoctlStitchPartition @ 0x1C0023AB4 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0023B80 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0023BF8 (PmIoctlUpdateProperties.c)
 */

__int64 __fastcall PmFilterDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // r8
  unsigned __int32 v8; // r14d
  unsigned int v9; // eax
  NTSTATUS Property; // eax
  unsigned int v11; // edi
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int PerformanceInfo; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 56) = 0LL;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 128), (PVOID)a2, File, 1u, 0x20u);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = *(_DWORD *)(v3 + 24);
    if ( v9 == 2954240 )
    {
      Property = PmIoctlQueryProperty(a1, a2);
      goto LABEL_8;
    }
    if ( v9 == 459300 )
    {
      PerformanceInfo = PmIoctlGetPerformanceInfo(a1, a2);
      goto LABEL_21;
    }
    if ( v9 >= 0x7C219 && v9 < 0x2D1400 )
      goto LABEL_6;
    if ( v9 > 0x7C010 )
    {
      if ( v9 > 0x2D9404 )
      {
        if ( v9 > 0x70C018 )
        {
          v35 = v9 - 7389212;
          if ( !v35 )
          {
            PerformanceInfo = PmIoctlReauctionDisk(a1);
            goto LABEL_21;
          }
          v36 = v35 - 4;
          if ( !v36 )
          {
            PerformanceInfo = PmIoctlCreateSpacesMetadata(a1, a2);
            goto LABEL_21;
          }
          v37 = v36 - 4;
          if ( !v37 )
          {
            PerformanceInfo = PmIoctlDeleteSpacesMetadata(a1);
            goto LABEL_21;
          }
          if ( v37 == 12 )
          {
            PerformanceInfo = PmIoctlStitchPartition(a1, a2);
            goto LABEL_21;
          }
        }
        else
        {
          if ( v9 == 7389208 )
          {
            PerformanceInfo = PmIoctlResetReliabilityInfo(a1);
            goto LABEL_21;
          }
          v22 = v9 - 5636144;
          if ( !v22 )
          {
            LOBYTE(v7) = 1;
            PerformanceInfo = PmIoctlIsClustered(a1, a2, v7);
            goto LABEL_21;
          }
          v23 = v22 - 1703904;
          if ( !v23 )
          {
            PerformanceInfo = PmIoctlQueryDeviceState(a1, a2);
            goto LABEL_21;
          }
          v27 = v23 - 4;
          if ( !v27 )
          {
            PerformanceInfo = PmIoctlGetReliabilityInfo(a1, a2);
            goto LABEL_21;
          }
          if ( v27 == 16372 )
          {
            PerformanceInfo = PmIoctlQueryDiskSignature(a1, a2);
            goto LABEL_21;
          }
        }
        goto LABEL_6;
      }
      if ( v9 != 2987012 )
      {
        if ( v9 <= 0x7C0F4 )
        {
          if ( v9 != 508148 )
          {
            v29 = v9 - 507988;
            if ( !v29 )
            {
              PerformanceInfo = PmIoctlSetDriveLayoutEx(a1, a2);
              goto LABEL_21;
            }
            v34 = v29 - 4;
            if ( !v34 )
            {
              PerformanceInfo = PmIoctlCreateDisk(a1, a2);
              goto LABEL_21;
            }
            v38 = v34 - 12;
            if ( !v38 )
            {
              v11 = -1073741808;
              goto LABEL_22;
            }
            v39 = v38 - 100;
            if ( !v39 )
            {
              PerformanceInfo = PmIoctlUpdateDriveSize(a1, a2);
              goto LABEL_21;
            }
            if ( v39 == 8 )
            {
              PerformanceInfo = PmIoctlGrowPartition(a1, a2);
              goto LABEL_21;
            }
            goto LABEL_6;
          }
          PmEtwControlStart(v2, a2);
          v40 = PmIoctlSetDiskAttributes(a1, a2);
        }
        else
        {
          v17 = v9 - 508160;
          if ( !v17 )
          {
            PerformanceInfo = PmIoctlDeleteDriveLayout(a1);
            goto LABEL_21;
          }
          v18 = v17 - 268;
          if ( !v18 )
          {
            PerformanceInfo = PmIoctlSetSnapshotInfo(a1, a2);
            goto LABEL_21;
          }
          v19 = v18 - 4;
          if ( !v19 )
          {
            PerformanceInfo = PmIoctlResetSnapshotInfo(a1);
            goto LABEL_21;
          }
          if ( v19 != 8 )
            goto LABEL_6;
          PmEtwControlStart(v2, a2);
          v40 = PmIoctlSetClusterInfo(a1, a2);
        }
        v11 = v40;
        PmEtwControlComplete(v2, a2, v40);
        *(_DWORD *)(a2 + 48) = v11;
        IofCompleteRequest((PIRP)a2, 0);
        goto LABEL_9;
      }
    }
    else
    {
      if ( v9 == 507920 )
      {
        PerformanceInfo = PmIoctlSetDriveLayout(a1, a2);
        goto LABEL_21;
      }
      if ( v9 > 0x70060 )
      {
        if ( v9 == 459284 )
        {
          PerformanceInfo = PmIoctlGetClusterInfo(a1, a2);
          goto LABEL_21;
        }
        if ( v9 > 0x70214 )
        {
          v24 = v9 - 475140;
          if ( v24 )
          {
            v25 = v24 - 8;
            if ( v25 )
            {
              v26 = v25 - 508;
              if ( v26 )
              {
                if ( v26 == 20 )
                {
                  Property = PmIoctlAreVolumesReady(a1, a2);
                  goto LABEL_8;
                }
                goto LABEL_6;
              }
              PerformanceInfo = PmIoctlGetSnapshotInfo(a1, a2);
            }
            else
            {
              PerformanceInfo = PmIoctlGetDriveLayout(a1, a2);
            }
          }
          else
          {
            PerformanceInfo = PmIoctlGetPartitionInfo(a1, a2);
          }
          goto LABEL_21;
        }
        v20 = v9 - 458912;
        if ( !v20 )
        {
          PerformanceInfo = PmIoctlGetDriveGeometryEx(a1, a2);
          goto LABEL_21;
        }
        v21 = v20 - 80;
        if ( !v21 )
        {
          PerformanceInfo = PmIoctlGetDiskAttributes(a1, a2);
          goto LABEL_21;
        }
        v28 = v21 - 8;
        if ( !v28 )
        {
          PerformanceInfo = PmIoctlIsClustered(a1, a2, 0LL);
          goto LABEL_21;
        }
        if ( v28 == 72 )
        {
          PerformanceInfo = PmIoctlUpdateProperties(a1);
          goto LABEL_21;
        }
        goto LABEL_6;
      }
      if ( v9 == 458848 )
      {
        PerformanceInfo = PmIoctlPerformanceOff(a1);
        goto LABEL_21;
      }
      if ( v9 > 0x4D048 )
      {
        v13 = v9 - 458784;
        if ( !v13 )
        {
          PerformanceInfo = PmIoctlPerformance(a1, a2);
          goto LABEL_21;
        }
        v14 = v13 - 4;
        if ( !v14 )
        {
          PerformanceInfo = PmIoctlIsWritable(a1, a2);
          goto LABEL_21;
        }
        v15 = v14 - 36;
        if ( !v15 )
        {
          PerformanceInfo = PmIoctlGetPartitionInfoEx(a1, a2);
          goto LABEL_21;
        }
        if ( v15 == 8 )
        {
          PerformanceInfo = PmIoctlGetDriveLayoutEx(a1, a2);
LABEL_21:
          v11 = PerformanceInfo;
LABEL_22:
          *(_DWORD *)(a2 + 48) = v11;
          IofCompleteRequest((PIRP)a2, 0);
          goto LABEL_9;
        }
LABEL_6:
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) += 72LL;
        Property = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
LABEL_8:
        v11 = Property;
LABEL_9:
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 128), (PVOID)a2, 0x20u);
        return v11;
      }
      if ( v9 != 315464 )
      {
        v30 = v9 - 315396;
        if ( v30 )
        {
          v31 = v30 - 16;
          if ( v31 )
          {
            v32 = v31 - 24;
            if ( v32 )
            {
              v33 = v32 - 4;
              if ( v33 )
              {
                if ( v33 != 20 )
                  goto LABEL_6;
              }
            }
          }
        }
      }
    }
    Property = PmIoctlRedirect(a1, a2);
    goto LABEL_8;
  }
  *(_DWORD *)(a2 + 48) = v6;
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}
