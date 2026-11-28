/*
 * XREFs of PmCreateSnapshotPartition @ 0x1C0022FD8
 * Callers:
 *     PmSetSnapshotInfo @ 0x1C0023354 (PmSetSnapshotInfo.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     PcWritePartitionTable @ 0x1C000741C (PcWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00074C4 (PmInvalidatePartitionTableCache.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memmove @ 0x1C00084C0 (memmove.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     PmGetDriveGeometry @ 0x1C001C480 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmCreateSnapshotPartition(struct _DEVICE_EXTENSION *a1)
{
  unsigned int v1; // ebp
  int DriveLayout; // eax
  unsigned int *v4; // rsi
  signed int DriveGeometry; // ebx
  unsigned int v6; // r8d
  unsigned int v7; // edx
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r14
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v13; // rdi
  DWORD PartitionCount; // r9d
  unsigned int v15; // r8d
  char *v16; // rdx
  __int64 v17; // rax
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  char *v22; // r14
  _WORD *v23; // rdx
  __int64 v24; // rcx
  __int16 v25; // ax
  _WORD *v26; // rax
  void *Src; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v28[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v29; // [rsp+38h] [rbp-40h]

  Src = 0LL;
  v1 = 0;
  v28[0] = 0LL;
  v28[1] = 0LL;
  v29 = 0LL;
  DriveLayout = PmGetDriveLayoutEx(a1, &Src);
  v4 = (unsigned int *)Src;
  DriveGeometry = DriveLayout;
  if ( DriveLayout >= 0 && *(_DWORD *)Src == 1 )
  {
    v6 = *((_DWORD *)Src + 1);
    v7 = 0;
    if ( v6 )
    {
      while ( 1 )
      {
        v8 = *((_QWORD *)Src + 18 * v7 + 10) - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
        if ( !v8 )
          v8 = *((_QWORD *)Src + 18 * v7 + 11) - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
        if ( !v8 )
          break;
        if ( ++v7 >= v6 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      DriveGeometry = PmGetDriveGeometry(*((_DEVICE_OBJECT **)a1 + 2), v28);
      if ( DriveGeometry >= 0 )
      {
        v9 = 144LL * v4[1];
        if ( v9 <= 0xFFFFFFFF )
        {
          v10 = v9 + 48;
          v11 = 0xFFFFFFFFLL;
          if ( (unsigned int)(v9 + 48) >= 0x30 )
            v11 = v10;
          DriveGeometry = (unsigned int)v9 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
          if ( v10 >= 0x30 )
          {
            v1 = -1;
            if ( (unsigned int)v11 < 0xFFFFFF70 )
              v1 = v11 + 144;
            DriveGeometry = (unsigned int)v11 >= 0xFFFFFF70 ? 0xC0000095 : 0;
          }
          if ( DriveGeometry >= 0 )
          {
            PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, v1, 0x54506D50u);
            v13 = PoolWithTag;
            if ( PoolWithTag )
            {
              memmove(PoolWithTag, v4, (unsigned int)v11);
              memset((char *)v13 + v11, 0, v1 - (unsigned int)v11);
              PartitionCount = v13->PartitionCount;
              v15 = 0;
              if ( PartitionCount )
              {
                while ( 1 )
                {
                  v16 = (char *)v13 + 144 * v15;
                  v17 = *((_QWORD *)v16 + 10) - *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1;
                  if ( !v17 )
                    v17 = *((_QWORD *)v16 + 11) - *(_QWORD *)PARTITION_MSFT_RESERVED_GUID.Data4;
                  if ( !v17 )
                    break;
                  if ( ++v15 >= PartitionCount )
                    goto LABEL_25;
                }
                v19 = *((_QWORD *)v16 + 8);
                v20 = *((_QWORD *)v16 + 7);
                v21 = (unsigned int)(HIDWORD(v29) << 9);
                if ( v19 >= v21 )
                {
                  v16[76] = 1;
                  *((_QWORD *)v16 + 7) = v20 + v21;
                  *((_QWORD *)v16 + 8) = v19 - v21;
                  v22 = (char *)v13 + 144 * v13->PartitionCount;
                  *((_DWORD *)v22 + 12) = 1;
                  *((_QWORD *)v22 + 7) = v20;
                  *((_QWORD *)v22 + 8) = v21;
                  v22[76] = 1;
                  *((GUID *)v22 + 5) = PARTITION_MSFT_SNAPSHOT_GUID;
                  DriveGeometry = ExUuidCreate((UUID *)v22 + 6);
                  if ( DriveGeometry >= 0 )
                  {
                    v23 = v22 + 120;
                    v24 = 36LL;
                    do
                    {
                      if ( v24 == -2147483610 )
                        break;
                      v25 = *(_WORD *)((char *)v23 + (char *)L"Microsoft shadow copy partition" - (v22 + 120));
                      if ( !v25 )
                        break;
                      *v23++ = v25;
                      --v24;
                    }
                    while ( v24 );
                    v26 = v23 - 1;
                    if ( v24 )
                      v26 = v23;
                    *v26 = 0;
                    ++v13->PartitionCount;
                    DriveGeometry = PcWritePartitionTable(*((_DEVICE_OBJECT **)a1 + 2), v13);
                    if ( DriveGeometry >= 0 )
                    {
                      PmInvalidatePartitionTableCache(a1);
                      DriveGeometry = PmGetDriveLayoutEx(a1, 0LL);
                    }
                  }
                }
                else
                {
                  DriveGeometry = -1073741670;
                }
              }
              else
              {
LABEL_25:
                DriveGeometry = -1073741275;
              }
              ExFreePoolWithTag(v13, 0);
            }
            else
            {
              DriveGeometry = -1073741670;
            }
          }
        }
        else
        {
          DriveGeometry = -1073741675;
        }
      }
    }
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return (unsigned int)DriveGeometry;
}
