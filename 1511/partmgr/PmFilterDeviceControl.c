/*
 * XREFs of PmFilterDeviceControl @ 0x1C0002690
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlIsClustered @ 0x1C0003900 (PmIoctlIsClustered.c)
 *     PmIoctlAreVolumesReady @ 0x1C00052CC (PmIoctlAreVolumesReady.c)
 *     PmIoctlReauctionDisk @ 0x1C0007820 (PmIoctlReauctionDisk.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C0013C40 (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001433C (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlRedirect @ 0x1C00148D8 (PmIoctlRedirect.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0015328 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlGetClusterInfo @ 0x1C0015A8C (PmIoctlGetClusterInfo.c)
 *     PmIoctlIsWritable @ 0x1C0015C40 (PmIoctlIsWritable.c)
 *     PmIoctlQueryDiskSignature @ 0x1C0015CBC (PmIoctlQueryDiskSignature.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C0015D68 (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0016494 (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetSnapshotInfo @ 0x1C00165DC (PmIoctlGetSnapshotInfo.c)
 *     PmEtwControlComplete @ 0x1C0016848 (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C00168B8 (PmEtwControlStart.c)
 *     PmIoctlCreateSpacesMetadata @ 0x1C0016DC8 (PmIoctlCreateSpacesMetadata.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0017960 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlCreateDisk @ 0x1C0017A8C (PmIoctlCreateDisk.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C0017C98 (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlUpdateProperties @ 0x1C0017D98 (PmIoctlUpdateProperties.c)
 *     PmIoctlQueryDeviceState @ 0x1C0017E1C (PmIoctlQueryDeviceState.c)
 *     PmIoctlGetDiskAttributes @ 0x1C0017EDC (PmIoctlGetDiskAttributes.c)
 *     PmIoctlGetDriveLayout @ 0x1C0017F78 (PmIoctlGetDriveLayout.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0019718 (PmIoctlDeleteDriveLayout.c)
 *     PmIoctlDeleteSpacesMetadata @ 0x1C0019768 (PmIoctlDeleteSpacesMetadata.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C001990C (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlGrowPartition @ 0x1C0019A70 (PmIoctlGrowPartition.c)
 *     PmIoctlPerformance @ 0x1C0019FCC (PmIoctlPerformance.c)
 *     PmIoctlPerformanceOff @ 0x1C001A0E8 (PmIoctlPerformanceOff.c)
 *     PmIoctlResetReliabilityInfo @ 0x1C001A120 (PmIoctlResetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C001A184 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C001A1F8 (PmIoctlSetClusterInfo.c)
 *     PmIoctlSetDriveLayout @ 0x1C001A330 (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C001A5B8 (PmIoctlSetSnapshotInfo.c)
 *     PmIoctlStitchPartition @ 0x1C001A650 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C001A714 (PmIoctlUpdateDriveSize.c)
 */

__int64 __fastcall PmFilterDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // r8
  unsigned __int32 v8; // r14d
  unsigned int v9; // eax
  unsigned __int32 PerformanceInfo; // eax
  unsigned __int32 v11; // edi
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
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
  unsigned __int32 v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 56) = 0LL;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), (PVOID)a2, &File, 1u, 0x20u);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = *(_DWORD *)(v3 + 24);
    if ( v9 == 459300 )
    {
      PerformanceInfo = PmIoctlGetPerformanceInfo(a1, a2);
LABEL_4:
      v11 = PerformanceInfo;
LABEL_5:
      *(_DWORD *)(a2 + 48) = v11;
      IofCompleteRequest((PIRP)a2, 0);
LABEL_6:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), (PVOID)a2, 0x20u);
      return v11;
    }
    if ( v9 <= 0x7C010 )
    {
      if ( v9 == 507920 )
      {
        PerformanceInfo = PmIoctlSetDriveLayout(a1, a2);
        goto LABEL_4;
      }
      if ( v9 > 0x70060 )
      {
        if ( v9 == 459284 )
        {
          PerformanceInfo = PmIoctlGetClusterInfo(a1, a2);
          goto LABEL_4;
        }
        if ( v9 > 0x70214 )
        {
          v25 = v9 - 475140;
          if ( !v25 )
          {
            PerformanceInfo = PmIoctlGetPartitionInfo(a1, a2);
            goto LABEL_4;
          }
          v26 = v25 - 8;
          if ( !v26 )
          {
            PerformanceInfo = PmIoctlGetDriveLayout(a1, a2);
            goto LABEL_4;
          }
          v27 = v26 - 508;
          if ( !v27 )
          {
            PerformanceInfo = PmIoctlGetSnapshotInfo(a1, a2);
            goto LABEL_4;
          }
          if ( v27 == 20 )
          {
            v11 = PmIoctlAreVolumesReady(a1, a2);
            goto LABEL_6;
          }
        }
        else
        {
          v19 = v9 - 458912;
          if ( !v19 )
          {
            PerformanceInfo = PmIoctlGetDriveGeometryEx(a1, a2);
            goto LABEL_4;
          }
          v20 = v19 - 80;
          if ( !v20 )
          {
            PerformanceInfo = PmIoctlGetDiskAttributes(a1, a2);
            goto LABEL_4;
          }
          v21 = v20 - 8;
          if ( !v21 )
          {
            PerformanceInfo = PmIoctlIsClustered(a1, a2, 0LL);
            goto LABEL_4;
          }
          if ( v21 == 72 )
          {
            PerformanceInfo = PmIoctlUpdateProperties(a1);
            goto LABEL_4;
          }
        }
        goto LABEL_15;
      }
      if ( v9 == 458848 )
      {
        PerformanceInfo = PmIoctlPerformanceOff(a1);
        goto LABEL_4;
      }
      if ( v9 > 0x4D048 )
      {
        v16 = v9 - 458784;
        if ( !v16 )
        {
          PerformanceInfo = PmIoctlPerformance(a1, a2);
          goto LABEL_4;
        }
        v17 = v16 - 4;
        if ( !v17 )
        {
          PerformanceInfo = PmIoctlIsWritable(a1, a2);
          goto LABEL_4;
        }
        v18 = v17 - 36;
        if ( !v18 )
        {
          PerformanceInfo = PmIoctlGetPartitionInfoEx(a1, a2);
          goto LABEL_4;
        }
        if ( v18 == 8 )
        {
          PerformanceInfo = PmIoctlGetDriveLayoutEx(a1, a2);
          goto LABEL_4;
        }
        goto LABEL_15;
      }
      if ( v9 != 315464 )
      {
        v28 = v9 - 315396;
        if ( v28 )
        {
          v29 = v28 - 16;
          if ( v29 )
          {
            v30 = v29 - 24;
            if ( v30 )
            {
              v31 = v30 - 4;
              if ( v31 )
              {
                if ( v31 != 20 )
                  goto LABEL_15;
              }
            }
          }
        }
      }
    }
    else if ( v9 != 2987012 )
    {
      if ( v9 > 0x2D9404 )
      {
        if ( v9 > 0x70C018 )
        {
          v33 = v9 - 7389212;
          if ( !v33 )
          {
            PerformanceInfo = PmIoctlReauctionDisk(a1);
            goto LABEL_4;
          }
          v34 = v33 - 4;
          if ( !v34 )
          {
            PerformanceInfo = PmIoctlCreateSpacesMetadata(a1, a2);
            goto LABEL_4;
          }
          v35 = v34 - 4;
          if ( !v35 )
          {
            PerformanceInfo = PmIoctlDeleteSpacesMetadata(a1);
            goto LABEL_4;
          }
          if ( v35 == 12 )
          {
            PerformanceInfo = PmIoctlStitchPartition(a1, a2);
            goto LABEL_4;
          }
        }
        else
        {
          if ( v9 == 7389208 )
          {
            PerformanceInfo = PmIoctlResetReliabilityInfo(a1);
            goto LABEL_4;
          }
          v22 = v9 - 5636144;
          if ( !v22 )
          {
            LOBYTE(v7) = 1;
            PerformanceInfo = PmIoctlIsClustered(a1, a2, v7);
            goto LABEL_4;
          }
          v23 = v22 - 1703904;
          if ( !v23 )
          {
            PerformanceInfo = PmIoctlQueryDeviceState(a1, a2);
            goto LABEL_4;
          }
          v24 = v23 - 4;
          if ( !v24 )
          {
            PerformanceInfo = PmIoctlGetReliabilityInfo(a1, a2);
            goto LABEL_4;
          }
          if ( v24 == 16372 )
          {
            PerformanceInfo = PmIoctlQueryDiskSignature(a1, a2);
            goto LABEL_4;
          }
        }
      }
      else
      {
        if ( v9 > 0x7C0F4 )
        {
          v13 = v9 - 508160;
          if ( !v13 )
          {
            PerformanceInfo = PmIoctlDeleteDriveLayout(a1);
            goto LABEL_4;
          }
          v14 = v13 - 268;
          if ( !v14 )
          {
            PerformanceInfo = PmIoctlSetSnapshotInfo(a1, a2);
            goto LABEL_4;
          }
          v15 = v14 - 4;
          if ( !v15 )
          {
            PerformanceInfo = PmIoctlResetSnapshotInfo(a1);
            goto LABEL_4;
          }
          if ( v15 != 8 )
            goto LABEL_15;
          PmEtwControlStart(v2, a2);
          v32 = PmIoctlSetClusterInfo(a1, a2);
LABEL_60:
          v11 = v32;
          PmEtwControlComplete(v2, a2, v32);
          goto LABEL_5;
        }
        if ( v9 == 508148 )
        {
          PmEtwControlStart(v2, a2);
          v32 = PmIoctlSetDiskAttributes(a1, a2);
          goto LABEL_60;
        }
        v36 = v9 - 507988;
        if ( !v36 )
        {
          PerformanceInfo = PmIoctlSetDriveLayoutEx(a1, a2);
          goto LABEL_4;
        }
        v37 = v36 - 4;
        if ( !v37 )
        {
          PerformanceInfo = PmIoctlCreateDisk(a1, a2);
          goto LABEL_4;
        }
        v38 = v37 - 12;
        if ( !v38 )
        {
          v11 = -1073741808;
          goto LABEL_5;
        }
        v39 = v38 - 100;
        if ( !v39 )
        {
          PerformanceInfo = PmIoctlUpdateDriveSize(a1, a2);
          goto LABEL_4;
        }
        if ( v39 == 8 )
        {
          PerformanceInfo = PmIoctlGrowPartition(a1, a2);
          goto LABEL_4;
        }
      }
LABEL_15:
      ++*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) += 72LL;
      v11 = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
      goto LABEL_6;
    }
    v11 = PmIoctlRedirect(a1, a2);
    goto LABEL_6;
  }
  *(_DWORD *)(a2 + 48) = v6;
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}
