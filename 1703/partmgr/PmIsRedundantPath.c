/*
 * XREFs of PmIsRedundantPath @ 0x1C0022794
 * Callers:
 *     PmCheckIdsMbr @ 0x1C00186E0 (PmCheckIdsMbr.c)
 *     PmCheckIdsGpt @ 0x1C001E134 (PmCheckIdsGpt.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C001C480 (PmGetDriveGeometry.c)
 *     PmLogError @ 0x1C0022B58 (PmLogError.c)
 *     PmUuidCreate @ 0x1C0022F9C (PmUuidCreate.c)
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
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-41h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-31h] BYREF
  GUID v21; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v22[2]; // [rsp+90h] [rbp+7h] BYREF
  ULONG Length[2]; // [rsp+A0h] [rbp+17h]

  DriveGeometry = 0;
  *a3 = 0;
  v21 = GUID_NULL;
  v22[0] = 0LL;
  v22[1] = 0LL;
  *(_QWORD *)Length = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( *(_DWORD *)(a1 + 40) )
    goto LABEL_33;
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(a1 + 16), v22);
  if ( DriveGeometry >= 0 )
  {
    v7 = Length[1];
    DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(a2 + 16), v22);
    if ( DriveGeometry >= 0 )
    {
      if ( Length[1] != (_DWORD)v7 )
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
        v13 = *(_WORD *)&v21.Data4[6] ^ *(_WORD *)&v21.Data4[2] ^ v21.Data3 ^ HIWORD(v21.Data1) ^ LOWORD(v21.Data1) ^ v21.Data2 ^ *(_WORD *)v21.Data4 ^ *(_WORD *)&v21.Data4[4];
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
