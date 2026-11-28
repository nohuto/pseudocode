/*
 * XREFs of PmSetSnapshotInfo @ 0x1C001E09C
 * Callers:
 *     PmIoctlResetSnapshotInfo @ 0x1C001C128 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C001C804 (PmIoctlSetSnapshotInfo.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     PmGetSnapshotData @ 0x1C0003384 (PmGetSnapshotData.c)
 *     memmove @ 0x1C0005DC0 (memmove.c)
 *     PmSetSnapshotData @ 0x1C00097C8 (PmSetSnapshotData.c)
 *     PmQueryStorageProperty @ 0x1C0018568 (PmQueryStorageProperty.c)
 *     PmInitializeSnapshotData @ 0x1C00195D4 (PmInitializeSnapshotData.c)
 *     PmCreateSnapshotPartition @ 0x1C001DD88 (PmCreateSnapshotPartition.c)
 */

__int64 __fastcall PmSetSnapshotInfo(struct _DEVICE_EXTENSION *a1, __int64 a2)
{
  PVOID v3; // rdi
  int SnapshotPartition; // ebx
  int SnapshotData; // eax
  PVOID v7; // rsi
  int v8; // ecx
  unsigned int v9; // r13d
  char *v10; // rbx
  int v11; // eax
  unsigned int v12; // r9d
  char *v13; // rcx
  unsigned int v14; // edx
  int v15; // r8d
  unsigned int v16; // ecx
  _QWORD *PoolWithTag; // rax
  __int64 v18; // r12
  __int64 v19; // rcx
  unsigned int v20; // eax
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID v23; // [rsp+28h] [rbp-8h] BYREF
  size_t Size; // [rsp+80h] [rbp+50h] BYREF
  PVOID v25; // [rsp+88h] [rbp+58h] BYREF

  v3 = 0LL;
  P = 0LL;
  v25 = 0LL;
  LODWORD(Size) = 0;
  v23 = 0LL;
  SnapshotPartition = PmCreateSnapshotPartition(a1);
  if ( SnapshotPartition < 0 )
    return (unsigned int)SnapshotPartition;
  SnapshotPartition = PmGetDriveLayoutEx(a1, &v25);
  if ( SnapshotPartition >= 0 )
  {
    SnapshotData = PmGetSnapshotData((__int64)a1, (__int64)v25, &v23, (unsigned int *)&Size);
    v7 = v23;
    SnapshotPartition = SnapshotData;
    if ( SnapshotData < 0 )
    {
LABEL_26:
      if ( v7 )
        ExFreePoolWithTag(v7, 0);
      goto LABEL_28;
    }
    v8 = *(_DWORD *)(a2 + 4);
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v11 = PmQueryStorageProperty((__int64)a1, 2, 0x10u, &P);
        v3 = P;
        SnapshotPartition = v11;
        if ( v11 < 0 )
          goto LABEL_24;
        v12 = *((_DWORD *)P + 2);
        v13 = (char *)P + 12;
        v14 = 0;
        if ( !v12 )
        {
LABEL_14:
          SnapshotPartition = -1073741275;
          goto LABEL_24;
        }
        while ( 1 )
        {
          if ( !*((_DWORD *)v13 + 3) )
          {
            v15 = *((_DWORD *)v13 + 1);
            if ( (unsigned int)(v15 - 1) <= 2 || v15 == 8 )
            {
              if ( *((_WORD *)v13 + 4) )
                break;
            }
          }
          ++v14;
          v13 += *((unsigned __int16 *)v13 + 5);
          if ( v14 >= v12 )
            goto LABEL_14;
        }
        v9 = *((unsigned __int16 *)v13 + 4);
        v10 = v13 + 16;
      }
      else
      {
        v9 = *((_DWORD *)v23 + 25);
        v10 = (char *)v23 + *((unsigned int *)v23 + 24);
      }
    }
    else
    {
      v10 = 0LL;
      v9 = 0;
    }
    if ( v9 >= 0xFFFFFF90 || (v16 = *(_DWORD *)(a2 + 72) + v9 + 112, LODWORD(Size) = v16, v16 < *(_DWORD *)(a2 + 72)) )
    {
      SnapshotPartition = -1073741675;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x44536D50u);
      v18 = (__int64)PoolWithTag;
      if ( PoolWithTag )
      {
        PmInitializeSnapshotData(PoolWithTag, (unsigned int)Size);
        *(_DWORD *)(v18 + 12) = Size;
        *(_DWORD *)(v18 + 20) = *(_DWORD *)(a2 + 4);
        *(_OWORD *)(v18 + 32) = *(_OWORD *)(a2 + 8);
        *(_OWORD *)(v18 + 48) = *(_OWORD *)(a2 + 24);
        *(_OWORD *)(v18 + 64) = *(_OWORD *)(a2 + 40);
        *(_QWORD *)(v18 + 80) = *(_QWORD *)(a2 + 56);
        *(_DWORD *)(v18 + 88) = *(_DWORD *)(a2 + 64);
        *(_DWORD *)(v18 + 92) = *(_DWORD *)(a2 + 68);
        *(_DWORD *)(v18 + 96) = 112;
        *(_DWORD *)(v18 + 100) = v9;
        memmove((void *)(v18 + 112), v10, v9);
        v19 = (unsigned int)(*(_DWORD *)(v18 + 100) + 112);
        *(_DWORD *)(v18 + 104) = v19;
        v20 = *(_DWORD *)(a2 + 72);
        *(_DWORD *)(v18 + 108) = v20;
        memmove((void *)(v18 + v19), (const void *)(a2 + 76), v20);
        SnapshotPartition = PmSetSnapshotData((__int64)a1, (struct _DRIVE_LAYOUT_INFORMATION_EX *)v25, v18, Size);
        ExFreePoolWithTag((PVOID)v18, 0);
      }
      else
      {
        SnapshotPartition = -1073741670;
      }
    }
LABEL_24:
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
    goto LABEL_26;
  }
LABEL_28:
  if ( v25 )
    ExFreePoolWithTag(v25, 0);
  return (unsigned int)SnapshotPartition;
}
