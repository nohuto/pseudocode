/*
 * XREFs of PmStartDevice @ 0x1C0003F84
 * Callers:
 *     PmPnp @ 0x1C00173F0 (PmPnp.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     PmSetDiskAttributes @ 0x1C00042B0 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     memset @ 0x1C0006100 (memset.c)
 *     PmPowerCounterEnable @ 0x1C0009490 (PmPowerCounterEnable.c)
 *     PmSetSystemCriticalFlag @ 0x1C00175D4 (PmSetSystemCriticalFlag.c)
 *     PmInitializeDiskId @ 0x1C0017650 (PmInitializeDiskId.c)
 *     PmSetInitialDiskAttributes @ 0x1C001780C (PmSetInitialDiskAttributes.c)
 *     PmConstructDeviceLocation @ 0x1C0017EF8 (PmConstructDeviceLocation.c)
 *     PmQueryStorageProperty @ 0x1C0018568 (PmQueryStorageProperty.c)
 *     PmSendDeviceControl @ 0x1C0018684 (PmSendDeviceControl.c)
 *     PmWmiCounterEnable @ 0x1C0019820 (PmWmiCounterEnable.c)
 *     PmWmiCounterDisable @ 0x1C0019960 (PmWmiCounterDisable.c)
 */

__int64 __fastcall PmStartDevice(_QWORD *DeviceObject, NTSTATUS *Irp)
{
  __int64 v4; // rsi
  __int64 v5; // r13
  NTSTATUS v6; // edi
  _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  KIRQL v10; // al
  _WORD *v11; // rbx
  PVOID P; // [rsp+40h] [rbp-29h] BYREF
  int v14; // [rsp+48h] [rbp-21h] BYREF
  __int64 v15; // [rsp+4Ch] [rbp-1Dh]
  _QWORD v16[5]; // [rsp+58h] [rbp-11h] BYREF

  memset(v16, 0, sizeof(v16));
  v4 = DeviceObject[8];
  v14 = 0;
  P = 0LL;
  v5 = *((_QWORD *)PmControlObject + 8);
  v15 = 0LL;
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)Irp);
  v6 = Irp[12];
  if ( v6 < 0 )
    goto LABEL_35;
  if ( (*(_DWORD *)(v4 + 240) & 1) == 0 )
  {
    *((_DWORD *)DeviceObject + 13) |= *(_DWORD *)(*(_QWORD *)(v4 + 24) + 52LL) & 0x40001;
    v6 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v4 + 24), 0x2D1080u, 0LL, 0, &v14, 0xCu, 0);
    if ( v6 < 0 )
    {
LABEL_35:
      RtlFreeUnicodeString((PUNICODE_STRING)(v4 + 224));
      RtlFreeUnicodeString((PUNICODE_STRING)(v4 + 208));
      RtlFreeUnicodeString((PUNICODE_STRING)(v4 + 192));
      goto LABEL_31;
    }
    *(_DWORD *)(v4 + 160) = v15;
    v6 = PmQueryStorageProperty(v4, 0LL, 40LL, &P);
    if ( v6 < 0 )
      goto LABEL_28;
    v7 = *(_DEVICE_OBJECT **)(v4 + 24);
    *(_DWORD *)(v4 + 164) = *((_DWORD *)P + 7);
    if ( FsRtlGetVirtualDiskNestingLevel(v7, (PULONG)(v4 + 40), 0LL) < 0 )
      *(_DWORD *)(v4 + 40) = 0;
    v6 = PmConstructDeviceLocation(v4, Irp);
    if ( v6 < 0 )
      goto LABEL_28;
    v6 = IoRegisterDeviceInterface(
           *(PDEVICE_OBJECT *)(v4 + 32),
           &GUID_DEVINTERFACE_DISK,
           0LL,
           (PUNICODE_STRING)(v4 + 208));
    if ( v6 < 0 )
      goto LABEL_28;
    v6 = IoRegisterDeviceInterface(
           *(PDEVICE_OBJECT *)(v4 + 32),
           &GUID_DEVINTERFACE_HIDDEN_DISK,
           0LL,
           (PUNICODE_STRING)(v4 + 224));
    if ( v6 < 0 )
      goto LABEL_28;
    v6 = PmSetInitialDiskAttributes(v4);
    if ( v6 < 0 )
      goto LABEL_28;
    v6 = PmInitializeDiskId(v4);
    if ( v6 < 0 )
      goto LABEL_28;
    v6 = IoWMIRegistrationControl((PDEVICE_OBJECT)DeviceObject, 0x110001u);
    if ( v6 < 0 )
      goto LABEL_28;
    if ( !*(_QWORD *)(v4 + 448) )
      v6 = -1073741595;
    if ( v6 < 0 )
      goto LABEL_28;
    PmWmiCounterEnable(v4 + 456);
    PmWmiCounterDisable(v4 + 456, 0LL, 0LL);
    if ( (unsigned __int8)PoEnergyEstimationEnabled(v9, v8) )
      PmPowerCounterEnable(v4);
    if ( (int)IoCreateArcName(DeviceObject) >= 0 && *(_BYTE *)(v5 + 176) && *(_DWORD *)(v5 + 168) == 2 )
    {
      LODWORD(v16[0]) = 40;
      BYTE4(v16[0]) = 1;
      v16[1] = 0LL;
      v16[2] = 3LL;
      v6 = PmSetDiskAttributes(v4, v16, 0LL);
      if ( v6 < 0 )
      {
LABEL_28:
        if ( P )
          ExFreePoolWithTag(P, 0);
        goto LABEL_30;
      }
    }
    else
    {
      v6 = 0;
    }
    KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
    PmSetSystemCriticalFlag(v4);
    if ( *(_BYTE *)(v4 + 340) && !*(_BYTE *)(v5 + 176) )
      *((_DWORD *)DeviceObject + 13) &= 0xFFFBFFFE;
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 104));
    *(_DWORD *)(v4 + 240) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 104), v10);
    PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, 0LL);
    if ( *(_BYTE *)(v4 + 340) && !*(_BYTE *)(v5 + 176) )
    {
      v11 = (_WORD *)(*((_QWORD *)Irp + 23) - 72LL);
      memset(v11, 0, 0x48uLL);
      *v11 = 5659;
      *((_BYTE *)v11 + 8) = 1;
      *((_DWORD *)v11 + 4) = 4;
      Irp[12] = -1073741637;
      *((_QWORD *)Irp + 7) = 0LL;
      IoSynchronousCallDriver(*(_QWORD *)(v4 + 24), Irp);
    }
    KeReleaseMutex((PRKMUTEX)(v4 + 48), 0);
    goto LABEL_28;
  }
LABEL_30:
  if ( v6 < 0 )
    goto LABEL_35;
LABEL_31:
  Irp[12] = v6;
  IofCompleteRequest((PIRP)Irp, 0);
  return (unsigned int)v6;
}
