/*
 * XREFs of PmFilterDeviceControl @ 0x1C00023A0
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlIsClustered @ 0x1C0002F28 (PmIoctlIsClustered.c)
 *     PmIoctlAreVolumesReady @ 0x1C0007C48 (PmIoctlAreVolumesReady.c)
 *     PmIoctlReauctionDisk @ 0x1C000A408 (PmIoctlReauctionDisk.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C0018888 (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlQueryProperty @ 0x1C0018D38 (PmIoctlQueryProperty.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C0019024 (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlRedirect @ 0x1C0019108 (PmIoctlRedirect.c)
 *     PmIoctlGetClusterInfo @ 0x1C0019670 (PmIoctlGetClusterInfo.c)
 *     PmIoctlGetSnapshotInfo @ 0x1C0019850 (PmIoctlGetSnapshotInfo.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001CB1C (PmIoctlSetDiskAttributes.c)
 *     PmIoctlIsWritable @ 0x1C001D544 (PmIoctlIsWritable.c)
 *     PmIoctlQueryDiskSignature @ 0x1C001D5C8 (PmIoctlQueryDiskSignature.c)
 *     PmIoctlGetDiskAttributes @ 0x1C001DADC (PmIoctlGetDiskAttributes.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001DD70 (PmIoctlGetDriveGeometryEx.c)
 *     PmEtwControlComplete @ 0x1C001DE9C (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C001DF80 (PmEtwControlStart.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C001E570 (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlCreateDisk @ 0x1C001E680 (PmIoctlCreateDisk.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C001EA78 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlQueryDeviceState @ 0x1C001F574 (PmIoctlQueryDeviceState.c)
 *     PmIoctlGetDriveLayout @ 0x1C001F638 (PmIoctlGetDriveLayout.c)
 *     PmIoctlCreateSpacesMetadata @ 0x1C001F880 (PmIoctlCreateSpacesMetadata.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0020AC0 (PmIoctlDeleteDriveLayout.c)
 *     PmIoctlDeleteSpacesMetadata @ 0x1C0020B14 (PmIoctlDeleteSpacesMetadata.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0020CE4 (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C0020DC0 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlGrowPartition @ 0x1C0020F20 (PmIoctlGrowPartition.c)
 *     PmIoctlPerformance @ 0x1C0021708 (PmIoctlPerformance.c)
 *     PmIoctlPerformanceOff @ 0x1C002182C (PmIoctlPerformanceOff.c)
 *     PmIoctlResetReliabilityInfo @ 0x1C0021868 (PmIoctlResetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C00218D4 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C0021948 (PmIoctlSetClusterInfo.c)
 *     PmIoctlSetDriveLayout @ 0x1C0021A80 (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C0021D24 (PmIoctlSetSnapshotInfo.c)
 *     PmIoctlStitchPartition @ 0x1C0021DD8 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0021EA4 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0021F1C (PmIoctlUpdateProperties.c)
 */

__int64 __fastcall PmFilterDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // r8
  unsigned __int32 v8; // r14d
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned __int32 Property; // edi
  unsigned __int32 ClusterInfo; // eax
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
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), (PVOID)a2, File, 1u, 0x20u);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = *(_DWORD *)(v3 + 24);
    if ( v9 != 459300 )
    {
      if ( v9 == 2954240 )
      {
        Property = PmIoctlQueryProperty(a1, a2);
        goto LABEL_16;
      }
      if ( v9 <= 0x7C010 )
      {
        if ( v9 == 507920 )
        {
          ClusterInfo = PmIoctlSetDriveLayout(a1, a2);
          goto LABEL_14;
        }
        if ( v9 > 0x70060 )
        {
          if ( v9 == 459284 )
          {
            ClusterInfo = PmIoctlGetClusterInfo(a1, a2);
          }
          else if ( v9 > 0x70214 )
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
                    goto LABEL_16;
                  }
                  goto LABEL_12;
                }
                ClusterInfo = PmIoctlGetSnapshotInfo(a1, a2);
              }
              else
              {
                ClusterInfo = PmIoctlGetDriveLayout(a1, a2);
              }
            }
            else
            {
              ClusterInfo = PmIoctlGetPartitionInfo(a1, a2);
            }
          }
          else
          {
            v22 = v9 - 458912;
            if ( v22 )
            {
              v23 = v22 - 80;
              if ( v23 )
              {
                v27 = v23 - 8;
                if ( v27 )
                {
                  if ( v27 != 72 )
                    goto LABEL_12;
                  ClusterInfo = PmIoctlUpdateProperties(a1);
                }
                else
                {
                  ClusterInfo = PmIoctlIsClustered(a1, a2, 0LL);
                }
              }
              else
              {
                ClusterInfo = PmIoctlGetDiskAttributes(a1, a2);
              }
            }
            else
            {
              ClusterInfo = PmIoctlGetDriveGeometryEx(a1, a2);
            }
          }
          goto LABEL_14;
        }
        if ( v9 == 458848 )
        {
          ClusterInfo = PmIoctlPerformanceOff(a1);
          goto LABEL_14;
        }
        if ( v9 > 0x4D048 )
        {
          v16 = v9 - 458784;
          if ( v16 )
          {
            v17 = v16 - 4;
            if ( v17 )
            {
              v18 = v17 - 36;
              if ( v18 )
              {
                if ( v18 != 8 )
                  goto LABEL_12;
                ClusterInfo = PmIoctlGetDriveLayoutEx(a1, a2);
              }
              else
              {
                ClusterInfo = PmIoctlGetPartitionInfoEx(a1, a2);
              }
            }
            else
            {
              ClusterInfo = PmIoctlIsWritable(a1, a2);
            }
          }
          else
          {
            ClusterInfo = PmIoctlPerformance(a1, a2);
          }
          goto LABEL_14;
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
                    goto LABEL_12;
                }
              }
            }
          }
        }
      }
      else
      {
        if ( v9 > 0x2D9404 )
        {
          if ( v9 > 0x70C018 )
          {
            v33 = v9 - 7389212;
            if ( v33 )
            {
              v34 = v33 - 4;
              if ( v34 )
              {
                v35 = v34 - 4;
                if ( v35 )
                {
                  if ( v35 != 12 )
                    goto LABEL_12;
                  ClusterInfo = PmIoctlStitchPartition(a1, a2);
                }
                else
                {
                  ClusterInfo = PmIoctlDeleteSpacesMetadata(a1);
                }
              }
              else
              {
                ClusterInfo = PmIoctlCreateSpacesMetadata(a1, a2);
              }
            }
            else
            {
              ClusterInfo = PmIoctlReauctionDisk(a1);
            }
          }
          else if ( v9 == 7389208 )
          {
            ClusterInfo = PmIoctlResetReliabilityInfo(a1);
          }
          else
          {
            v19 = v9 - 5636144;
            if ( v19 )
            {
              v20 = v19 - 1703904;
              if ( v20 )
              {
                v21 = v20 - 4;
                if ( v21 )
                {
                  if ( v21 != 16372 )
                    goto LABEL_12;
                  ClusterInfo = PmIoctlQueryDiskSignature(a1, a2);
                }
                else
                {
                  ClusterInfo = PmIoctlGetReliabilityInfo(a1, a2);
                }
              }
              else
              {
                ClusterInfo = PmIoctlQueryDeviceState(a1, a2);
              }
            }
            else
            {
              LOBYTE(v7) = 1;
              ClusterInfo = PmIoctlIsClustered(a1, a2, v7);
            }
          }
          goto LABEL_14;
        }
        if ( v9 != 2987012 )
        {
          if ( v9 <= 0x7C0F4 )
          {
            if ( v9 == 508148 )
            {
              PmEtwControlStart(v2, a2);
              v32 = PmIoctlSetDiskAttributes(a1, a2);
LABEL_60:
              Property = v32;
              PmEtwControlComplete(v2, a2, v32);
              goto LABEL_15;
            }
            v36 = v9 - 507988;
            if ( v36 )
            {
              v37 = v36 - 4;
              if ( v37 )
              {
                v38 = v37 - 12;
                if ( !v38 )
                {
                  Property = -1073741808;
                  goto LABEL_15;
                }
                v39 = v38 - 100;
                if ( v39 )
                {
                  if ( v39 != 8 )
                    goto LABEL_12;
                  ClusterInfo = PmIoctlGrowPartition(a1, a2);
                }
                else
                {
                  ClusterInfo = PmIoctlUpdateDriveSize(a1, a2);
                }
              }
              else
              {
                ClusterInfo = PmIoctlCreateDisk(a1, a2);
              }
            }
            else
            {
              ClusterInfo = PmIoctlSetDriveLayoutEx(a1, a2);
            }
          }
          else
          {
            v10 = v9 - 508160;
            if ( v10 )
            {
              v11 = v10 - 268;
              if ( v11 )
              {
                v12 = v11 - 4;
                if ( v12 )
                {
                  if ( v12 != 8 )
                  {
LABEL_12:
                    ++*(_BYTE *)(a2 + 67);
                    *(_QWORD *)(a2 + 184) += 72LL;
                    Property = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
LABEL_16:
                    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 112), (PVOID)a2, 0x20u);
                    return Property;
                  }
                  PmEtwControlStart(v2, a2);
                  v32 = PmIoctlSetClusterInfo(a1, a2);
                  goto LABEL_60;
                }
                ClusterInfo = PmIoctlResetSnapshotInfo(a1);
              }
              else
              {
                ClusterInfo = PmIoctlSetSnapshotInfo(a1, a2);
              }
            }
            else
            {
              ClusterInfo = PmIoctlDeleteDriveLayout(a1);
            }
          }
LABEL_14:
          Property = ClusterInfo;
LABEL_15:
          *(_DWORD *)(a2 + 48) = Property;
          IofCompleteRequest((PIRP)a2, 0);
          goto LABEL_16;
        }
      }
      Property = PmIoctlRedirect(a1, a2);
      goto LABEL_16;
    }
    ClusterInfo = PmIoctlGetPerformanceInfo(a1, a2);
    goto LABEL_14;
  }
  *(_DWORD *)(a2 + 48) = v6;
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}
