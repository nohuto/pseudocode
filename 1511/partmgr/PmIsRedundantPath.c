/*
 * XREFs of PmIsRedundantPath @ 0x1C001ACBC
 * Callers:
 *     PmCheckIdsMbr @ 0x1C00147F0 (PmCheckIdsMbr.c)
 *     PmCheckIdsGpt @ 0x1C0016B8C (PmCheckIdsGpt.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C0015990 (PmGetDriveGeometry.c)
 *     PmLogError @ 0x1C001B080 (PmLogError.c)
 *     PmUuidCreate @ 0x1C001B4B8 (PmUuidCreate.c)
 */

__int64 __fastcall PmIsRedundantPath(__int64 a1, __int64 a2, _BYTE *a3)
{
  int DriveGeometry; // ebx
  SIZE_T v7; // rsi
  unsigned int v8; // eax
  _WORD *PoolWithTag; // r15
  PIRP v10; // rax
  PIRP v11; // rax
  __int16 v12; // bx
  __int16 v13; // ax
  PIRP v14; // rax
  PIRP v15; // rax
  __int64 v16; // r8
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-49h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-39h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-31h] BYREF
  GUID v21; // [rsp+78h] [rbp-11h] BYREF
  int v22; // [rsp+88h] [rbp-1h] BYREF
  __int64 v23; // [rsp+8Ch] [rbp+3h]
  __int64 v24; // [rsp+94h] [rbp+Bh]
  ULONG Length; // [rsp+9Ch] [rbp+13h]

  v22 = 0;
  IoStatusBlock.Status = 0;
  DriveGeometry = 0;
  *a3 = 0;
  v23 = 0LL;
  v24 = 0LL;
  Length = 0;
  HIDWORD(IoStatusBlock.Pointer) = 0;
  IoStatusBlock.Information = 0LL;
  v21 = GUID_NULL;
  if ( *(_DWORD *)(a1 + 40) )
    goto LABEL_33;
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(a1 + 16), &v22);
  if ( DriveGeometry >= 0 )
  {
    v7 = Length;
    DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(a2 + 16), &v22);
    if ( DriveGeometry >= 0 )
    {
      if ( Length != (_DWORD)v7 )
        goto LABEL_31;
      v8 = 3 * v7;
      if ( (unsigned int)(3 * v7) < 0x1000 )
        v8 = 4096;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x42496D50u);
      if ( !PoolWithTag )
        return (unsigned int)-1073741670;
      Timeout.QuadPart = 0LL;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v10 = IoBuildSynchronousFsdRequest(
              3u,
              *(PDEVICE_OBJECT *)(a1 + 16),
              PoolWithTag,
              v7,
              &Timeout,
              &Event,
              &IoStatusBlock);
      if ( !v10 )
        goto LABEL_10;
      *(_BYTE *)(*((_QWORD *)v10 + 23) - 70LL) |= 2u;
      DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 16), v10);
      if ( DriveGeometry == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DriveGeometry = IoStatusBlock.Status;
      }
      if ( DriveGeometry < 0 )
        goto LABEL_30;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v11 = IoBuildSynchronousFsdRequest(
              3u,
              *(PDEVICE_OBJECT *)(a2 + 16),
              (char *)PoolWithTag + v7,
              v7,
              &Timeout,
              &Event,
              &IoStatusBlock);
      if ( !v11 )
        goto LABEL_10;
      *(_BYTE *)(*((_QWORD *)v11 + 23) - 70LL) |= 2u;
      DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a2 + 16), v11);
      if ( DriveGeometry == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DriveGeometry = IoStatusBlock.Status;
      }
      if ( DriveGeometry < 0 )
        goto LABEL_30;
      v12 = PoolWithTag[222];
      do
      {
        PmUuidCreate(&v21);
        v13 = *(_WORD *)&v21.Data4[6] ^ *(_WORD *)&v21.Data4[2] ^ v21.Data3 ^ HIWORD(v21.Data1) ^ *(_WORD *)&v21.Data4[4] ^ *(_WORD *)v21.Data4 ^ v21.Data2 ^ LOWORD(v21.Data1);
        PoolWithTag[222] = v13;
      }
      while ( v13 == v12 );
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v14 = IoBuildSynchronousFsdRequest(
              4u,
              *(PDEVICE_OBJECT *)(a1 + 16),
              PoolWithTag,
              v7,
              &Timeout,
              &Event,
              &IoStatusBlock);
      if ( !v14 )
        goto LABEL_10;
      *(_BYTE *)(*((_QWORD *)v14 + 23) - 70LL) |= 0x12u;
      DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 16), v14);
      if ( DriveGeometry == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DriveGeometry = IoStatusBlock.Status;
      }
      if ( DriveGeometry < 0 )
        goto LABEL_30;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v15 = IoBuildSynchronousFsdRequest(
              3u,
              *(PDEVICE_OBJECT *)(a2 + 16),
              (char *)PoolWithTag + (unsigned int)(2 * v7),
              v7,
              &Timeout,
              &Event,
              &IoStatusBlock);
      if ( v15 )
      {
        *(_BYTE *)(*((_QWORD *)v15 + 23) - 70LL) |= 2u;
        DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a2 + 16), v15);
        if ( DriveGeometry == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          DriveGeometry = IoStatusBlock.Status;
        }
        if ( DriveGeometry >= 0
          && RtlCompareMemory((char *)PoolWithTag + v7, (char *)PoolWithTag + (unsigned int)(2 * v7), v7) != v7 )
        {
          *a3 = 1;
        }
      }
      else
      {
LABEL_10:
        DriveGeometry = -1073741670;
      }
LABEL_30:
      ExFreePoolWithTag(PoolWithTag, 0);
LABEL_31:
      if ( DriveGeometry < 0 )
        return (unsigned int)DriveGeometry;
      v16 = 2147745851LL;
      if ( *a3 )
      {
LABEL_34:
        PmLogError(a1, a2, v16);
        return (unsigned int)DriveGeometry;
      }
LABEL_33:
      v16 = 2147745850LL;
      goto LABEL_34;
    }
  }
  return (unsigned int)DriveGeometry;
}
