/*
 * XREFs of PmFilterDeviceControl @ 0x1C0002100
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlIsClustered @ 0x1C0003670 (PmIoctlIsClustered.c)
 *     PmIoctlAreVolumesReady @ 0x1C00081A0 (PmIoctlAreVolumesReady.c)
 *     PmIoctlReauctionDisk @ 0x1C00082E0 (PmIoctlReauctionDisk.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C0016244 (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001688C (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlRedirect @ 0x1C0016DAC (PmIoctlRedirect.c)
 *     PmIoctlQueryProperty @ 0x1C0017230 (PmIoctlQueryProperty.c)
 *     PmIoctlGetClusterInfo @ 0x1C0018A8C (PmIoctlGetClusterInfo.c)
 *     PmIoctlIsWritable @ 0x1C0018B24 (PmIoctlIsWritable.c)
 *     PmIoctlGetSnapshotInfo @ 0x1C001900C (PmIoctlGetSnapshotInfo.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001922C (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlGetDiskAttributes @ 0x1C0019450 (PmIoctlGetDiskAttributes.c)
 *     PmIoctlQueryDiskSignature @ 0x1C00199BC (PmIoctlQueryDiskSignature.c)
 *     PmIoctlCreateDisk @ 0x1C001AEE0 (PmIoctlCreateDisk.c)
 *     PmIoctlCreateSpacesMetadata @ 0x1C001AF78 (PmIoctlCreateSpacesMetadata.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C001AFEC (PmIoctlDeleteDriveLayout.c)
 *     PmIoctlDeleteSpacesMetadata @ 0x1C001B03C (PmIoctlDeleteSpacesMetadata.c)
 *     PmIoctlGetDriveLayout @ 0x1C001B1E0 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfo @ 0x1C001B34C (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C001B424 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C001B554 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlGrowPartition @ 0x1C001B6A4 (PmIoctlGrowPartition.c)
 *     PmIoctlPerformance @ 0x1C001BEAC (PmIoctlPerformance.c)
 *     PmIoctlPerformanceOff @ 0x1C001BFC8 (PmIoctlPerformanceOff.c)
 *     PmIoctlQueryDeviceState @ 0x1C001C000 (PmIoctlQueryDeviceState.c)
 *     PmIoctlResetReliabilityInfo @ 0x1C001C0C4 (PmIoctlResetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C001C128 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C001C198 (PmIoctlSetClusterInfo.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001C2C8 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlSetDriveLayout @ 0x1C001C4B8 (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C001C684 (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C001C804 (PmIoctlSetSnapshotInfo.c)
 *     PmIoctlStitchPartition @ 0x1C001C89C (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C001C960 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C001C9D0 (PmIoctlUpdateProperties.c)
 *     PmEtwControlComplete @ 0x1C001CB44 (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C001CBD8 (PmEtwControlStart.c)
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
  unsigned __int32 Property; // edi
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
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned __int32 v38; // eax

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
      Property = PerformanceInfo;
LABEL_5:
      *(_DWORD *)(a2 + 48) = Property;
      IofCompleteRequest((PIRP)a2, 0);
LABEL_6:
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), (PVOID)a2, 0x20u);
      return Property;
    }
    if ( v9 == 458832 )
    {
      PerformanceInfo = PmIoctlGetDriveLayoutEx(a1, a2);
      goto LABEL_4;
    }
    if ( v9 != 2987012 )
    {
      if ( v9 > 0x7C054 )
      {
        if ( v9 > 0x2D1400 )
        {
          if ( v9 > 0x70C018 )
          {
            v35 = v9 - 7389212;
            if ( !v35 )
            {
              PerformanceInfo = PmIoctlReauctionDisk(a1);
              goto LABEL_4;
            }
            v36 = v35 - 4;
            if ( !v36 )
            {
              PerformanceInfo = PmIoctlCreateSpacesMetadata(a1, a2);
              goto LABEL_4;
            }
            v37 = v36 - 4;
            if ( !v37 )
            {
              PerformanceInfo = PmIoctlDeleteSpacesMetadata(a1);
              goto LABEL_4;
            }
            if ( v37 == 12 )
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
            v13 = v9 - 5636144;
            if ( !v13 )
            {
              LOBYTE(v7) = 1;
              PerformanceInfo = PmIoctlIsClustered(a1, a2, v7);
              goto LABEL_4;
            }
            v14 = v13 - 1703904;
            if ( !v14 )
            {
              PerformanceInfo = PmIoctlQueryDeviceState(a1, a2);
              goto LABEL_4;
            }
            v15 = v14 - 4;
            if ( !v15 )
            {
              PerformanceInfo = PmIoctlGetReliabilityInfo(a1, a2);
              goto LABEL_4;
            }
            if ( v15 == 16372 )
            {
              PerformanceInfo = PmIoctlQueryDiskSignature(a1, a2);
              goto LABEL_4;
            }
          }
        }
        else
        {
          if ( v9 == 2954240 )
          {
            Property = PmIoctlQueryProperty(a1, a2);
            goto LABEL_6;
          }
          if ( v9 <= 0x7C0F4 )
          {
            if ( v9 == 508148 )
            {
              PmEtwControlStart(v2, a2);
              v38 = PmIoctlSetDiskAttributes(a1, a2);
              goto LABEL_85;
            }
            v32 = v9 - 507992;
            if ( !v32 )
            {
              PerformanceInfo = PmIoctlCreateDisk(a1, a2);
              goto LABEL_4;
            }
            v33 = v32 - 12;
            if ( !v33 )
            {
              Property = -1073741808;
              goto LABEL_5;
            }
            v34 = v33 - 100;
            if ( !v34 )
            {
              PerformanceInfo = PmIoctlUpdateDriveSize(a1, a2);
              goto LABEL_4;
            }
            if ( v34 == 8 )
            {
              PerformanceInfo = PmIoctlGrowPartition(a1, a2);
              goto LABEL_4;
            }
          }
          else
          {
            v18 = v9 - 508160;
            if ( !v18 )
            {
              PerformanceInfo = PmIoctlDeleteDriveLayout(a1);
              goto LABEL_4;
            }
            v19 = v18 - 268;
            if ( !v19 )
            {
              PerformanceInfo = PmIoctlSetSnapshotInfo(a1, a2);
              goto LABEL_4;
            }
            v20 = v19 - 4;
            if ( !v20 )
            {
              PerformanceInfo = PmIoctlResetSnapshotInfo(a1);
              goto LABEL_4;
            }
            if ( v20 == 8 )
            {
              PmEtwControlStart(v2, a2);
              v38 = PmIoctlSetClusterInfo(a1, a2);
LABEL_85:
              Property = v38;
              PmEtwControlComplete(v2, a2, v38);
              goto LABEL_5;
            }
          }
        }
LABEL_20:
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) += 72LL;
        Property = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
        goto LABEL_6;
      }
      if ( v9 == 507988 )
      {
        PerformanceInfo = PmIoctlSetDriveLayoutEx(a1, a2);
        goto LABEL_4;
      }
      if ( v9 > 0x700A0 )
      {
        if ( v9 > 0x74004 )
        {
          v25 = v9 - 475148;
          if ( !v25 )
          {
            PerformanceInfo = PmIoctlGetDriveLayout(a1, a2);
            goto LABEL_4;
          }
          v26 = v25 - 508;
          if ( !v26 )
          {
            PerformanceInfo = PmIoctlGetSnapshotInfo(a1, a2);
            goto LABEL_4;
          }
          v27 = v26 - 20;
          if ( !v27 )
          {
            Property = PmIoctlAreVolumesReady(a1, a2);
            goto LABEL_6;
          }
          if ( v27 == 32244 )
          {
            PerformanceInfo = PmIoctlSetDriveLayout(a1, a2);
            goto LABEL_4;
          }
        }
        else
        {
          if ( v9 == 475140 )
          {
            PerformanceInfo = PmIoctlGetPartitionInfo(a1, a2);
            goto LABEL_4;
          }
          v16 = v9 - 458992;
          if ( !v16 )
          {
            PerformanceInfo = PmIoctlGetDiskAttributes(a1, a2);
            goto LABEL_4;
          }
          v17 = v16 - 8;
          if ( !v17 )
          {
            PerformanceInfo = PmIoctlIsClustered(a1, a2, 0LL);
            goto LABEL_4;
          }
          v24 = v17 - 72;
          if ( !v24 )
          {
            PerformanceInfo = PmIoctlUpdateProperties(a1);
            goto LABEL_4;
          }
          if ( v24 == 212 )
          {
            PerformanceInfo = PmIoctlGetClusterInfo(a1, a2);
            goto LABEL_4;
          }
        }
        goto LABEL_20;
      }
      if ( v9 == 458912 )
      {
        PerformanceInfo = PmIoctlGetDriveGeometryEx(a1, a2);
        goto LABEL_4;
      }
      if ( v9 > 0x4D048 )
      {
        v21 = v9 - 458784;
        if ( !v21 )
        {
          PerformanceInfo = PmIoctlPerformance(a1, a2);
          goto LABEL_4;
        }
        v22 = v21 - 4;
        if ( !v22 )
        {
          PerformanceInfo = PmIoctlIsWritable(a1, a2);
          goto LABEL_4;
        }
        v23 = v22 - 36;
        if ( !v23 )
        {
          PerformanceInfo = PmIoctlGetPartitionInfoEx(a1, a2);
          goto LABEL_4;
        }
        if ( v23 == 24 )
        {
          PerformanceInfo = PmIoctlPerformanceOff(a1);
          goto LABEL_4;
        }
        goto LABEL_20;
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
                  goto LABEL_20;
              }
            }
          }
        }
      }
    }
    Property = PmIoctlRedirect(a1, a2);
    goto LABEL_6;
  }
  *(_DWORD *)(a2 + 48) = v6;
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}
