/*
 * XREFs of PmReadSnapshotData @ 0x1C00157B4
 * Callers:
 *     PmGetSnapshotData @ 0x1C0003730 (PmGetSnapshotData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C0015990 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmReadSnapshotData(__int64 a1, _DWORD *a2, _QWORD *a3, ULONG *a4)
{
  __int64 v6; // rcx
  NTSTATUS DriveGeometry; // ebx
  LARGE_INTEGER v10; // rax
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  ULONG v13; // esi
  _DWORD *v14; // rdi
  PVOID PoolWithTag; // rdi
  PIRP v16; // rax
  unsigned int v18; // r8d
  __int64 v19; // rdx
  __int64 v20; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-21h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-11h] BYREF
  int v24; // [rsp+70h] [rbp+7h] BYREF
  __int64 v25; // [rsp+74h] [rbp+Bh]
  __int64 v26; // [rsp+7Ch] [rbp+13h]
  int v27; // [rsp+84h] [rbp+1Bh]

  v24 = 0;
  *a3 = 0LL;
  *a4 = 0;
  v25 = 0LL;
  v6 = *(_QWORD *)(a1 + 16);
  v26 = 0LL;
  v27 = 0;
  DriveGeometry = PmGetDriveGeometry(v6, &v24);
  if ( DriveGeometry >= 0 )
  {
    if ( *a2 )
    {
      if ( *a2 != 1 )
        return (unsigned int)-1073741275;
      v18 = a2[1];
      v19 = 0LL;
      if ( !v18 )
        return (unsigned int)-1073741275;
      while ( 1 )
      {
        v20 = *(_QWORD *)&a2[36 * v19 + 20] - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
        if ( !v20 )
          v20 = *(_QWORD *)&a2[36 * v19 + 22] - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
        if ( !v20 )
          break;
        v19 = (unsigned int)(v19 + 1);
        if ( (unsigned int)v19 >= v18 )
          return (unsigned int)-1073741275;
      }
      v13 = a2[36 * v19 + 16];
      Timeout = *(LARGE_INTEGER *)&a2[36 * v19 + 14];
    }
    else
    {
      v10.QuadPart = (unsigned int)(7 * v27);
      v11 = 0;
      v12 = a2[1];
      v13 = 4 * v27;
      Timeout = v10;
      if ( v12 )
      {
        v14 = a2 + 14;
        while ( !*((_BYTE *)v14 + 24) || *(_QWORD *)v14 >= v10.QuadPart && v13 <= *(_QWORD *)v14 - v10.QuadPart )
        {
          ++v11;
          v14 += 36;
          if ( v11 >= v12 )
            goto LABEL_7;
        }
        return (unsigned int)-1073741275;
      }
    }
LABEL_7:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x44536D50u);
    if ( PoolWithTag )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v16 = IoBuildSynchronousFsdRequest(
              3u,
              *(PDEVICE_OBJECT *)(a1 + 16),
              PoolWithTag,
              v13,
              &Timeout,
              &Event,
              &IoStatusBlock);
      if ( v16 )
      {
        *(_BYTE *)(*((_QWORD *)v16 + 23) - 70LL) |= 2u;
        DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 16), v16);
        if ( DriveGeometry == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          DriveGeometry = IoStatusBlock.Status;
        }
        if ( DriveGeometry >= 0 )
        {
          *a3 = PoolWithTag;
          PoolWithTag = 0LL;
          *a4 = v13;
        }
      }
      else
      {
        DriveGeometry = -1073741670;
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)DriveGeometry;
}
