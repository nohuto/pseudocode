/*
 * XREFs of PmGetSnapshotInfo @ 0x1C001BE78
 * Callers:
 *     PmIoctlGetSnapshotInfo @ 0x1C001BD70 (PmIoctlGetSnapshotInfo.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmGetSnapshotData @ 0x1C00030CC (PmGetSnapshotData.c)
 *     memmove @ 0x1C0009BC0 (memmove.c)
 *     memset @ 0x1C0009F00 (memset.c)
 */

__int64 __fastcall PmGetSnapshotInfo(struct _DEVICE_EXTENSION *a1, _QWORD *a2)
{
  signed int DriveLayout; // ebx
  int SnapshotData; // eax
  _DWORD *v6; // rdi
  unsigned int v7; // ecx
  unsigned int v8; // r15d
  char *PoolWithTag; // rax
  char *v10; // rsi
  unsigned int v11; // eax
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  PVOID v14; // [rsp+60h] [rbp+18h] BYREF
  PVOID P; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  v13 = 0;
  P = 0LL;
  DriveLayout = PmGetDriveLayoutEx(a1, &v14);
  if ( DriveLayout >= 0 )
  {
    SnapshotData = PmGetSnapshotData((__int64)a1, (__int64)v14, &P, &v13);
    v6 = P;
    DriveLayout = SnapshotData;
    if ( SnapshotData >= 0 )
    {
      v7 = -1;
      if ( *((_DWORD *)P + 27) < 0xFFFFFFB4 )
        v7 = *((_DWORD *)P + 27) + 76;
      DriveLayout = *((_DWORD *)P + 27) >= 0xFFFFFFB4 ? 0xC0000095 : 0;
      if ( (unsigned int)(*((_DWORD *)P + 27) + 76) >= 0x4C )
      {
        v8 = v7;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x44536D50u);
        v10 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v8);
          *(_DWORD *)v10 = 80;
          *((_DWORD *)v10 + 1) = v6[5];
          *(_OWORD *)(v10 + 8) = *((_OWORD *)v6 + 2);
          *(_OWORD *)(v10 + 24) = *((_OWORD *)v6 + 3);
          *(_OWORD *)(v10 + 40) = *((_OWORD *)v6 + 4);
          *((_QWORD *)v10 + 7) = *((_QWORD *)v6 + 10);
          *((_DWORD *)v10 + 16) = v6[22];
          *((_DWORD *)v10 + 17) = v6[23];
          v11 = v6[27];
          *((_DWORD *)v10 + 18) = v11;
          memmove(v10 + 76, (char *)v6 + (unsigned int)v6[26], v11);
          *a2 = v10;
        }
        else
        {
          DriveLayout = -1073741670;
        }
      }
    }
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
  }
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  return (unsigned int)DriveLayout;
}
