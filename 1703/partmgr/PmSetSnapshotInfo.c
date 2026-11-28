/*
 * XREFs of PmSetSnapshotInfo @ 0x1C0023354
 * Callers:
 *     PmIoctlResetSnapshotInfo @ 0x1C00218D4 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C0021D24 (PmIoctlSetSnapshotInfo.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     PmGetSnapshotData @ 0x1C0001B90 (PmGetSnapshotData.c)
 *     StRtlFindBestStorageDeviceId @ 0x1C000593C (StRtlFindBestStorageDeviceId.c)
 *     memmove @ 0x1C00084C0 (memmove.c)
 *     PmSetSnapshotData @ 0x1C000B8FC (PmSetSnapshotData.c)
 *     PmInitializeSnapshotData @ 0x1C001DE4C (PmInitializeSnapshotData.c)
 *     PmCreateSnapshotPartition @ 0x1C0022FD8 (PmCreateSnapshotPartition.c)
 */

__int64 __fastcall PmSetSnapshotInfo(struct _DEVICE_EXTENSION *a1, __int64 a2)
{
  signed int SnapshotPartition; // ebx
  int SnapshotData; // eax
  PVOID v6; // rsi
  int v7; // ecx
  unsigned int v8; // r13d
  char *v9; // rbp
  __int64 v10; // rcx
  __int64 BestStorageDeviceId; // rax
  unsigned int v12; // edi
  unsigned int v13; // ecx
  unsigned int v14; // eax
  _QWORD *PoolWithTag; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  unsigned int v18; // eax
  PVOID v20[7]; // [rsp+20h] [rbp-38h] BYREF
  PVOID P; // [rsp+70h] [rbp+18h] BYREF
  PVOID v22; // [rsp+78h] [rbp+20h] BYREF

  v22 = 0LL;
  LODWORD(P) = 0;
  v20[0] = 0LL;
  SnapshotPartition = PmCreateSnapshotPartition(a1);
  if ( SnapshotPartition < 0 )
    return (unsigned int)SnapshotPartition;
  SnapshotPartition = PmGetDriveLayoutEx(a1, &v22);
  if ( SnapshotPartition >= 0 )
  {
    SnapshotData = PmGetSnapshotData((__int64)a1, (__int64)v22, v20, (unsigned int *)&P);
    v6 = v20[0];
    SnapshotPartition = SnapshotData;
    if ( SnapshotData >= 0 )
    {
      v7 = *(_DWORD *)(a2 + 4);
      if ( !v7 )
      {
        v9 = 0LL;
        v8 = 0;
        goto LABEL_12;
      }
      if ( v7 != 1 )
      {
        v8 = *((_DWORD *)v20[0] + 25);
        v9 = (char *)v20[0] + *((unsigned int *)v20[0] + 24);
LABEL_12:
        v12 = -1;
        if ( v8 < 0xFFFFFF90 )
          v12 = v8 + 112;
        SnapshotPartition = v8 >= 0xFFFFFF90 ? 0xC0000095 : 0;
        if ( v8 + 112 >= 0x70 )
        {
          v13 = *(_DWORD *)(a2 + 72);
          v14 = v13 + v12;
          v12 = -1;
          if ( v14 >= v13 )
            v12 = v14;
          SnapshotPartition = v14 < v13 ? 0xC0000095 : 0;
        }
        if ( SnapshotPartition >= 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x44536D50u);
          P = PoolWithTag;
          v16 = (__int64)PoolWithTag;
          if ( PoolWithTag )
          {
            PmInitializeSnapshotData(PoolWithTag, v12);
            *(_DWORD *)(v16 + 12) = v12;
            *(_DWORD *)(v16 + 20) = *(_DWORD *)(a2 + 4);
            *(_OWORD *)(v16 + 32) = *(_OWORD *)(a2 + 8);
            *(_OWORD *)(v16 + 48) = *(_OWORD *)(a2 + 24);
            *(_OWORD *)(v16 + 64) = *(_OWORD *)(a2 + 40);
            *(_QWORD *)(v16 + 80) = *(_QWORD *)(a2 + 56);
            *(_DWORD *)(v16 + 88) = *(_DWORD *)(a2 + 64);
            *(_DWORD *)(v16 + 92) = *(_DWORD *)(a2 + 68);
            *(_DWORD *)(v16 + 96) = 112;
            *(_DWORD *)(v16 + 100) = v8;
            memmove((void *)(v16 + 112), v9, v8);
            v17 = (unsigned int)(*(_DWORD *)(v16 + 100) + 112);
            *(_DWORD *)(v16 + 104) = v17;
            v18 = *(_DWORD *)(a2 + 72);
            *(_DWORD *)(v16 + 108) = v18;
            memmove((void *)(v16 + v17), (const void *)(a2 + 76), v18);
            SnapshotPartition = PmSetSnapshotData((__int64)a1, (struct _DRIVE_LAYOUT_INFORMATION_EX *)v22, v16, v12);
            ExFreePoolWithTag(P, 0);
          }
          else
          {
            SnapshotPartition = -1073741670;
          }
        }
        goto LABEL_22;
      }
      v10 = *((_QWORD *)a1 + 30);
      if ( v10 )
      {
        BestStorageDeviceId = StRtlFindBestStorageDeviceId(v10);
        if ( BestStorageDeviceId )
        {
          v8 = *(unsigned __int16 *)(BestStorageDeviceId + 8);
          v9 = (char *)(BestStorageDeviceId + 16);
          goto LABEL_12;
        }
      }
      SnapshotPartition = -1073741275;
    }
LABEL_22:
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
  }
  if ( v22 )
    ExFreePoolWithTag(v22, 0);
  return (unsigned int)SnapshotPartition;
}
