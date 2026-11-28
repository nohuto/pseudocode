/*
 * XREFs of PmStartDevice @ 0x1C0003F6C
 * Callers:
 *     PmPnp @ 0x1C0013210 (PmPnp.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     PmSetDiskAttributes @ 0x1C0004280 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     memset @ 0x1C0005C40 (memset.c)
 *     PmPowerCounterEnable @ 0x1C00089B0 (PmPowerCounterEnable.c)
 *     PmSetSystemCriticalFlag @ 0x1C0014D34 (PmSetSystemCriticalFlag.c)
 *     PmWmiCounterEnable @ 0x1C0014E50 (PmWmiCounterEnable.c)
 *     PmWmiCounterDisable @ 0x1C0014F90 (PmWmiCounterDisable.c)
 *     PmInitializeDiskId @ 0x1C0014FEC (PmInitializeDiskId.c)
 *     PmSetInitialDiskAttributes @ 0x1C0015200 (PmSetInitialDiskAttributes.c)
 *     PmQueryStorageProperty @ 0x1C0015694 (PmQueryStorageProperty.c)
 *     PmSendDeviceControl @ 0x1C00159BC (PmSendDeviceControl.c)
 */

__int64 __fastcall PmStartDevice(_QWORD *DeviceObject, NTSTATUS *Irp)
{
  __int64 v4; // rdi
  __int64 v5; // r12
  _DEVICE_OBJECT *v6; // rcx
  NTSTATUS v7; // esi
  _DEVICE_OBJECT *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // al
  __int64 v13; // rax
  ULONG NestingLevel; // [rsp+40h] [rbp-29h] BYREF
  PVOID P; // [rsp+48h] [rbp-21h] BYREF
  int v16; // [rsp+50h] [rbp-19h] BYREF
  __int64 v17; // [rsp+54h] [rbp-15h]
  _QWORD v18[5]; // [rsp+60h] [rbp-9h] BYREF

  memset(v18, 0, sizeof(v18));
  v4 = DeviceObject[8];
  NestingLevel = 0;
  v16 = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  v17 = 0LL;
  v6 = *(_DEVICE_OBJECT **)(v4 + 24);
  P = 0LL;
  IoForwardIrpSynchronously(v6, (PIRP)Irp);
  v7 = Irp[12];
  if ( v7 < 0 )
    goto LABEL_32;
  if ( (*(_DWORD *)(v4 + 160) & 1) == 0 )
  {
    *((_DWORD *)DeviceObject + 13) |= *(_DWORD *)(*(_QWORD *)(v4 + 24) + 52LL) & 0x40001;
    if ( FsRtlGetVirtualDiskNestingLevel(*(PDEVICE_OBJECT *)(v4 + 24), &NestingLevel, 0LL) >= 0 )
      *(_DWORD *)(v4 + 40) = NestingLevel;
    v7 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v4 + 24), 0x2D1080u, 0LL, 0, &v16, 0xCu, 0);
    if ( v7 < 0 )
      goto LABEL_32;
    *(_DWORD *)(v4 + 176) = v17;
    v7 = PmQueryStorageProperty(v4, 0LL, 40LL, &P);
    if ( v7 >= 0 )
    {
      v8 = *(_DEVICE_OBJECT **)(v4 + 32);
      *(_DWORD *)(v4 + 180) = *((_DWORD *)P + 7);
      v7 = IoRegisterDeviceInterface(v8, &GUID_DEVINTERFACE_DISK, 0LL, (PUNICODE_STRING)(v4 + 216));
      if ( v7 >= 0 )
      {
        v7 = IoRegisterDeviceInterface(
               *(PDEVICE_OBJECT *)(v4 + 32),
               &GUID_DEVINTERFACE_HIDDEN_DISK,
               0LL,
               (PUNICODE_STRING)(v4 + 232));
        if ( v7 >= 0 )
        {
          v7 = PmSetInitialDiskAttributes(v4);
          if ( v7 >= 0 )
          {
            v7 = PmInitializeDiskId(v4);
            if ( v7 >= 0 )
            {
              v7 = IoWMIRegistrationControl((PDEVICE_OBJECT)DeviceObject, 0x110001u);
              if ( v7 >= 0 )
              {
                if ( *(_QWORD *)(v4 + 400) )
                {
                  PmWmiCounterEnable(v4 + 408);
                  PmWmiCounterDisable(v4 + 408, 0LL, 0LL);
                  if ( (unsigned __int8)PoEnergyEstimationEnabled(v10, v9) )
                    PmPowerCounterEnable(v4);
                  if ( (int)IoCreateArcName(DeviceObject) < 0
                    || !*(_BYTE *)(v5 + 176)
                    || *(_DWORD *)(v5 + 168) != 2
                    || (LODWORD(v18[0]) = 40,
                        BYTE4(v18[0]) = 1,
                        v18[1] = 0LL,
                        v18[2] = 3LL,
                        v7 = PmSetDiskAttributes(v4, v18, 0LL),
                        v7 >= 0) )
                  {
                    v7 = 0;
                    KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
                    PmSetSystemCriticalFlag(v4);
                    if ( *(_BYTE *)(v4 + 292) && !*(_BYTE *)(v5 + 176) )
                      *((_DWORD *)DeviceObject + 13) &= 0xFFFBFFFE;
                    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 104));
                    *(_DWORD *)(v4 + 160) |= 1u;
                    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 104), v11);
                    PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, 0LL);
                    if ( *(_BYTE *)(v4 + 292) && !*(_BYTE *)(v5 + 176) )
                    {
                      v13 = *((_QWORD *)Irp + 23);
                      *(_WORD *)(v13 - 72) = 5659;
                      *(_BYTE *)(v13 - 64) = 1;
                      *(_DWORD *)(v13 - 56) = 4;
                      Irp[12] = -1073741637;
                      IoSynchronousCallDriver(*(_QWORD *)(v4 + 24), Irp);
                    }
                    KeReleaseMutex((PRKMUTEX)(v4 + 48), 0);
                  }
                }
                else
                {
                  v7 = -1073741595;
                }
              }
            }
          }
        }
      }
    }
    if ( P )
      ExFreePoolWithTag(P, 0);
  }
  if ( v7 < 0 )
  {
LABEL_32:
    RtlFreeUnicodeString((PUNICODE_STRING)(v4 + 232));
    RtlFreeUnicodeString((PUNICODE_STRING)(v4 + 216));
  }
  Irp[12] = v7;
  IofCompleteRequest((PIRP)Irp, 0);
  return (unsigned int)v7;
}
