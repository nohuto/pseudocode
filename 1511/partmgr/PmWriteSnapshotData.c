/*
 * XREFs of PmWriteSnapshotData @ 0x1C001BA64
 * Callers:
 *     PmSetSnapshotData @ 0x1C0008DF8 (PmSetSnapshotData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     memmove @ 0x1C0005900 (memmove.c)
 *     memset @ 0x1C0005C40 (memset.c)
 *     PmGetDriveGeometry @ 0x1C0015990 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmWriteSnapshotData(__int64 a1, _DWORD *a2, const void *a3, unsigned int a4)
{
  _DEVICE_OBJECT *v6; // rcx
  size_t v8; // r15
  int DriveGeometry; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rax
  ULONG v13; // esi
  LARGE_INTEGER v14; // rax
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  _DWORD *v17; // rdi
  char *PoolWithTag; // rax
  char *v19; // rdi
  PIRP v20; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-21h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-11h] BYREF
  int v25; // [rsp+70h] [rbp+7h] BYREF
  __int64 v26; // [rsp+74h] [rbp+Bh]
  __int64 v27; // [rsp+7Ch] [rbp+13h]
  int v28; // [rsp+84h] [rbp+1Bh]

  v25 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v6 = *(_DEVICE_OBJECT **)(a1 + 16);
  v28 = 0;
  v8 = a4;
  DriveGeometry = PmGetDriveGeometry(v6, &v25);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  if ( *a2 )
  {
    if ( *a2 == 1 )
    {
      v10 = a2[1];
      v11 = 0LL;
      if ( v10 )
      {
        while ( 1 )
        {
          v12 = *(_QWORD *)&a2[36 * v11 + 20] - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
          if ( !v12 )
            v12 = *(_QWORD *)&a2[36 * v11 + 22] - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
          if ( !v12 )
            break;
          v11 = (unsigned int)(v11 + 1);
          if ( (unsigned int)v11 >= v10 )
            return (unsigned int)-1073741275;
        }
        v13 = a2[36 * v11 + 16];
        Timeout = *(LARGE_INTEGER *)&a2[36 * v11 + 14];
        goto LABEL_11;
      }
    }
    return (unsigned int)-1073741275;
  }
  v14.QuadPart = (unsigned int)(7 * v28);
  v15 = 0;
  v16 = a2[1];
  v13 = 4 * v28;
  Timeout = v14;
  if ( v16 )
  {
    v17 = a2 + 14;
    while ( !*((_BYTE *)v17 + 24) || *(_QWORD *)v17 >= v14.QuadPart && v13 <= *(_QWORD *)v17 - v14.QuadPart )
    {
      ++v15;
      v17 += 36;
      if ( v15 >= v16 )
        goto LABEL_11;
    }
    return (unsigned int)-1073741275;
  }
LABEL_11:
  if ( (unsigned int)v8 <= v13
    && (PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x44536D50u), (v19 = PoolWithTag) != 0LL) )
  {
    memmove(PoolWithTag, a3, v8);
    memset(&v19[v8], 0, v13 - (unsigned int)v8);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v20 = IoBuildSynchronousFsdRequest(4u, *(PDEVICE_OBJECT *)(a1 + 16), v19, v13, &Timeout, &Event, &IoStatusBlock);
    if ( v20 )
    {
      *(_BYTE *)(*((_QWORD *)v20 + 23) - 70LL) |= 0x12u;
      DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 16), v20);
      if ( DriveGeometry == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DriveGeometry = IoStatusBlock.Status;
      }
    }
    else
    {
      DriveGeometry = -1073741670;
    }
    ExFreePoolWithTag(v19, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)DriveGeometry;
}
