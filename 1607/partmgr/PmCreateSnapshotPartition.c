/*
 * XREFs of PmCreateSnapshotPartition @ 0x1C001DD88
 * Callers:
 *     PmSetSnapshotInfo @ 0x1C001E09C (PmSetSnapshotInfo.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     RtlStringCbCopyW @ 0x1C0004C04 (RtlStringCbCopyW.c)
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0005DC0 (memmove.c)
 *     memset @ 0x1C0006100 (memset.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000B190 (PmInvalidatePartitionTableCache.c)
 *     PcWritePartitionTable @ 0x1C000B870 (PcWritePartitionTable.c)
 *     PmGetDriveGeometry @ 0x1C0018500 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmCreateSnapshotPartition(struct _DEVICE_EXTENSION *a1)
{
  int DriveLayout; // eax
  unsigned int *v3; // rsi
  int DriveGeometry; // ebx
  unsigned int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r14
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v11; // rdi
  unsigned int PartitionCount; // r8d
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  LARGE_INTEGER PartitionLength; // r9
  LARGE_INTEGER StartingOffset; // rax
  LARGE_INTEGER v18; // rcx
  __int64 v19; // rbp
  __int64 v20; // r8
  unsigned int v21; // r9d
  void *Src; // [rsp+20h] [rbp-48h] BYREF
  int v24; // [rsp+28h] [rbp-40h] BYREF
  __int64 v25; // [rsp+2Ch] [rbp-3Ch]
  __int64 v26; // [rsp+34h] [rbp-34h]
  int v27; // [rsp+3Ch] [rbp-2Ch]

  v24 = 0;
  Src = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  DriveLayout = PmGetDriveLayoutEx(a1, &Src);
  v3 = (unsigned int *)Src;
  DriveGeometry = DriveLayout;
  if ( DriveLayout >= 0 && *(_DWORD *)Src == 1 )
  {
    v5 = *((_DWORD *)Src + 1);
    v6 = 0LL;
    if ( v5 )
    {
      while ( 1 )
      {
        v7 = *((_QWORD *)Src + 18 * v6 + 10) - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
        if ( !v7 )
          v7 = *((_QWORD *)Src + 18 * v6 + 11) - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
        if ( !v7 )
          break;
        v6 = (unsigned int)(v6 + 1);
        if ( (unsigned int)v6 >= v5 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      DriveGeometry = PmGetDriveGeometry(*((_DEVICE_OBJECT **)a1 + 2), &v24);
      if ( DriveGeometry >= 0 )
      {
        v8 = 144LL * v3[1];
        if ( v8 > 0xFFFFFFFF
          || (v9 = (unsigned int)(v8 + 48), (unsigned int)v8 >= 0xFFFFFFD0)
          || (unsigned int)v9 >= 0xFFFFFF70 )
        {
          DriveGeometry = -1073741675;
        }
        else
        {
          PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag(
                                                                 (POOL_TYPE)512,
                                                                 (unsigned int)(v8 + 192),
                                                                 0x54506D50u);
          v11 = PoolWithTag;
          if ( PoolWithTag )
          {
            memmove(PoolWithTag, v3, (unsigned int)v9);
            memset((char *)v11 + v9, 0, 0x90uLL);
            PartitionCount = v11->PartitionCount;
            v13 = 0LL;
            if ( PartitionCount )
            {
              while ( 1 )
              {
                v14 = v13;
                v15 = *(_QWORD *)&v11->PartitionEntry[v13].Mbr.PartitionType
                    - *(_QWORD *)&PARTITION_MSFT_RESERVED_GUID.Data1;
                if ( !v15 )
                  v15 = *(_QWORD *)v11->PartitionEntry[v13].Gpt.PartitionType.Data4
                      - *(_QWORD *)PARTITION_MSFT_RESERVED_GUID.Data4;
                if ( !v15 )
                  break;
                v13 = (unsigned int)(v13 + 1);
                if ( (unsigned int)v13 >= PartitionCount )
                  goto LABEL_19;
              }
              PartitionLength = v11->PartitionEntry[v13].PartitionLength;
              StartingOffset = v11->PartitionEntry[v13].StartingOffset;
              v18.QuadPart = (unsigned int)(v27 << 9);
              if ( PartitionLength.QuadPart >= v18.QuadPart )
              {
                v11->PartitionEntry[v14].RewritePartition = 1;
                v11->PartitionEntry[v14].StartingOffset.QuadPart = StartingOffset.QuadPart + v18.QuadPart;
                v11->PartitionEntry[v14].PartitionLength.QuadPart = PartitionLength.QuadPart - v18.QuadPart;
                v19 = v11->PartitionCount;
                v11->PartitionEntry[v19].PartitionStyle = PARTITION_STYLE_GPT;
                v11->PartitionEntry[v19].StartingOffset = StartingOffset;
                v11->PartitionEntry[v19].PartitionLength = v18;
                v11->PartitionEntry[v19].RewritePartition = 1;
                v11->PartitionEntry[v19].Gpt.PartitionType = PARTITION_MSFT_SNAPSHOT_GUID;
                DriveGeometry = ExUuidCreate(&v11->PartitionEntry[v19].Gpt.PartitionId);
                if ( DriveGeometry >= 0 )
                {
                  RtlStringCbCopyW(
                    (NTSTRSAFE_PWSTR)v11->PartitionEntry[v19].Gpt.Name,
                    0x48uLL,
                    L"Microsoft shadow copy partition");
                  ++v11->PartitionCount;
                  DriveGeometry = PcWritePartitionTable(*((_DEVICE_OBJECT **)a1 + 2), v11, v20, v21);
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
LABEL_19:
              DriveGeometry = -1073741275;
            }
            ExFreePoolWithTag(v11, 0);
          }
          else
          {
            DriveGeometry = -1073741670;
          }
        }
      }
    }
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return (unsigned int)DriveGeometry;
}
