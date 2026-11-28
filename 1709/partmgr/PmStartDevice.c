/*
 * XREFs of PmStartDevice @ 0x1C0005BFC
 * Callers:
 *     PmPnp @ 0x1C001BB70 (PmPnp.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     PmPowerCounterEnable @ 0x1C000484C (PmPowerCounterEnable.c)
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     memset @ 0x1C0009F00 (memset.c)
 *     PmApplyServiceProtection @ 0x1C001A008 (PmApplyServiceProtection.c)
 *     PmSetInitialDiskAttributes @ 0x1C001C534 (PmSetInitialDiskAttributes.c)
 *     PmConstructDeviceLocation @ 0x1C001C6B0 (PmConstructDeviceLocation.c)
 *     PmGetHybridInfo @ 0x1C001C828 (PmGetHybridInfo.c)
 *     PmGetFirmwareInfo @ 0x1C001CA80 (PmGetFirmwareInfo.c)
 *     PmQueryStorageProperty @ 0x1C001E5C8 (PmQueryStorageProperty.c)
 *     PmSendDeviceControl @ 0x1C001E6F0 (PmSendDeviceControl.c)
 *     PmGetDevicePropertyString @ 0x1C001EFF4 (PmGetDevicePropertyString.c)
 *     PmSetSystemCriticalFlag @ 0x1C001F144 (PmSetSystemCriticalFlag.c)
 *     PmWmiCounterEnable @ 0x1C001F280 (PmWmiCounterEnable.c)
 *     PmWmiCounterDisable @ 0x1C001F3C0 (PmWmiCounterDisable.c)
 *     PmExtractDeviceStrings @ 0x1C001F420 (PmExtractDeviceStrings.c)
 *     PmGetRegistryId @ 0x1C001F674 (PmGetRegistryId.c)
 *     PmExtractFirmwareRevision @ 0x1C001F978 (PmExtractFirmwareRevision.c)
 */

__int64 __fastcall PmStartDevice(_QWORD *DeviceObject, int *Irp)
{
  __int64 v2; // rdi
  __int64 v5; // r13
  int DevicePropertyData; // esi
  int v7; // eax
  _DEVICE_OBJECT *v8; // rcx
  __int64 v9; // r12
  __int64 v10; // rcx
  KIRQL v11; // al
  _WORD *v12; // rbx
  ULONG Type; // [rsp+40h] [rbp-29h] BYREF
  ULONG RequiredSize; // [rsp+44h] [rbp-25h] BYREF
  __int64 v16; // [rsp+48h] [rbp-21h] BYREF
  int v17; // [rsp+50h] [rbp-19h]
  _DWORD v18[10]; // [rsp+58h] [rbp-11h] BYREF

  v2 = DeviceObject[8];
  RequiredSize = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  v16 = 0LL;
  v17 = 0;
  memset(v18, 0, sizeof(v18));
  Type = 0;
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)Irp);
  DevicePropertyData = Irp[12];
  if ( DevicePropertyData >= 0 && (*(_DWORD *)(v2 + 504) & 1) == 0 )
  {
    *((_DWORD *)DeviceObject + 13) |= *(_DWORD *)(*(_QWORD *)(v2 + 24) + 52LL) & 0x40001;
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 24) + 52LL) & 1) != 0 )
      *(_DWORD *)(v2 + 504) |= 0x800u;
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(v2 + 32),
                           &DEVPKEY_Device_ClassGuid,
                           0,
                           0,
                           0x10u,
                           (PVOID)(v2 + 40),
                           &RequiredSize,
                           &Type);
    if ( DevicePropertyData >= 0 )
    {
      v7 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v2 + 24), 0x2D1084u, 0LL, 0, v18, 0x28u, 0);
      v8 = *(_DEVICE_OBJECT **)(v2 + 24);
      if ( v7 < 0 )
      {
        DevicePropertyData = PmSendDeviceControl(v8, 0x2D1080u, 0LL, 0, &v16, 0xCu, 0);
        if ( DevicePropertyData < 0 )
          goto LABEL_41;
        *(_DWORD *)(v2 + 176) = HIDWORD(v16);
      }
      else
      {
        *(_DWORD *)(v2 + 176) = v18[4];
        *(_DWORD *)(v2 + 180) = v18[2];
        *(_DWORD *)(v2 + 188) = 40;
        *(_DWORD *)(v2 + 184) = 40;
        *(_OWORD *)(v2 + 192) = *(_OWORD *)&v18[5];
        PmSendDeviceControl(v8, 0x2D280Cu, (PVOID)(v2 + 184), 0x28u, (PVOID)(v2 + 184), 0x28u, 0);
      }
      DevicePropertyData = PmGetRegistryId(v2, v2 + 224);
      if ( DevicePropertyData >= 0 )
      {
        v9 = v2 + 240;
        DevicePropertyData = PmQueryStorageProperty(v2, 0LL, 40LL, v2 + 240);
        if ( DevicePropertyData >= 0 )
        {
          DevicePropertyData = PmExtractDeviceStrings(
                                 *(_QWORD *)v9,
                                 (int)v2 + 352,
                                 (int)v2 + 368,
                                 (int)v2 + 384,
                                 v2 + 400);
          if ( DevicePropertyData >= 0 )
          {
            PmGetFirmwareInfo(v2, *(unsigned int *)(*(_QWORD *)v9 + 28LL), v2 + 248);
            v10 = *(_QWORD *)(v2 + 248);
            if ( !v10 || (DevicePropertyData = PmExtractFirmwareRevision(v10, v2 + 384), DevicePropertyData >= 0) )
            {
              PmQueryStorageProperty(v2, 2LL, 16LL, v2 + 256);
              if ( (*((_DWORD *)DeviceObject + 13) & 0x40001) == 0 )
                PmQueryStorageProperty(v2, 4LL, 28LL, v2 + 264);
              PmQueryStorageProperty(v2, 6LL, 28LL, v2 + 272);
              PmQueryStorageProperty(v2, 7LL, 12LL, v2 + 280);
              PmQueryStorageProperty(v2, 8LL, 12LL, v2 + 288);
              PmQueryStorageProperty(v2, 11LL, 40LL, v2 + 296);
              PmQueryStorageProperty(v2, 14LL, 32LL, v2 + 304);
              PmQueryStorageProperty(v2, 60LL, 48LL, v2 + 312);
              PmGetHybridInfo(v2, v2 + 320);
              PmQueryStorageProperty(v2, 1LL, 32LL, v2 + 328);
              PmQueryStorageProperty(v2, 57LL, 264LL, v2 + 336);
              PmQueryStorageProperty(v2, 5LL, 24LL, v2 + 344);
              if ( FsRtlGetVirtualDiskNestingLevel(*(PDEVICE_OBJECT *)(v2 + 24), (PULONG)(v2 + 56), 0LL) < 0 )
                *(_DWORD *)(v2 + 56) = 0;
              DevicePropertyData = PmConstructDeviceLocation(v2, Irp);
              if ( DevicePropertyData >= 0 )
              {
                PmGetDevicePropertyString(*(_QWORD *)(v2 + 32), &DEVPKEY_Device_Parent, v2 + 456);
                DevicePropertyData = IoRegisterDeviceInterface(
                                       *(PDEVICE_OBJECT *)(v2 + 32),
                                       &GUID_DEVINTERFACE_DISK,
                                       0LL,
                                       (PUNICODE_STRING)(v2 + 472));
                if ( DevicePropertyData >= 0 )
                {
                  DevicePropertyData = IoRegisterDeviceInterface(
                                         *(PDEVICE_OBJECT *)(v2 + 32),
                                         &GUID_DEVINTERFACE_HIDDEN_DISK,
                                         0LL,
                                         (PUNICODE_STRING)(v2 + 488));
                  if ( DevicePropertyData >= 0 )
                  {
                    DevicePropertyData = IoWMIRegistrationControl((PDEVICE_OBJECT)DeviceObject, 0x110001u);
                    if ( DevicePropertyData >= 0 )
                    {
                      if ( *(_QWORD *)(v2 + 712) )
                      {
                        PmWmiCounterEnable(v2 + 720);
                        PmWmiCounterDisable(v2 + 720, 0LL, 0LL);
                        if ( (unsigned __int8)PoEnergyEstimationEnabled() )
                          PmPowerCounterEnable((_QWORD *)v2);
                        if ( !*(_BYTE *)(v5 + 177)
                          || (DevicePropertyData = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL),
                              DevicePropertyData >= 0)
                          && ((*(_DWORD *)(v2 + 504) & 0x2000) == 0
                           || (DevicePropertyData = PmApplyServiceProtection(v2), DevicePropertyData >= 0)) )
                        {
                          if ( (int)IoCreateArcName(DeviceObject) >= 0 )
                            *(_DWORD *)(v2 + 504) |= 0x1000u;
                          DevicePropertyData = PmSetInitialDiskAttributes(v2);
                          if ( DevicePropertyData >= 0 )
                          {
                            KeWaitForSingleObject((PVOID)(v2 + 64), Executive, 0, 0, 0LL);
                            PmSetSystemCriticalFlag(v2);
                            if ( *(_BYTE *)(v2 + 604) && !*(_BYTE *)(v5 + 176) )
                            {
                              *((_DWORD *)DeviceObject + 13) &= 0xFFFBFFFE;
                              *(_DWORD *)(v2 + 504) &= ~0x800u;
                            }
                            v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 120));
                            *(_DWORD *)(v2 + 504) |= 1u;
                            KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 120), v11);
                            PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL);
                            if ( *(_BYTE *)(v2 + 604) && !*(_BYTE *)(v5 + 176) )
                            {
                              v12 = (_WORD *)(*((_QWORD *)Irp + 23) - 72LL);
                              memset(v12, 0, 0x48uLL);
                              *v12 = 5659;
                              *((_BYTE *)v12 + 8) = 1;
                              *((_DWORD *)v12 + 4) = 4;
                              Irp[12] = -1073741637;
                              *((_QWORD *)Irp + 7) = 0LL;
                              IoSynchronousCallDriver(*(_QWORD *)(v2 + 24), Irp);
                            }
                            KeReleaseMutex((PRKMUTEX)(v2 + 64), 0);
                          }
                        }
                      }
                      else
                      {
                        DevicePropertyData = -1073741595;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_41:
  Irp[12] = DevicePropertyData;
  IofCompleteRequest((PIRP)Irp, 0);
  return (unsigned int)DevicePropertyData;
}
