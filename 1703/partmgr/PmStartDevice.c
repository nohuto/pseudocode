/*
 * XREFs of PmStartDevice @ 0x1C00053CC
 * Callers:
 *     PmPnp @ 0x1C0019550 (PmPnp.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     PmSetDiskAttributes @ 0x1C00059F4 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     PmPowerCounterEnable @ 0x1C000B5C8 (PmPowerCounterEnable.c)
 *     PmConstructDeviceLocation @ 0x1C0019FA4 (PmConstructDeviceLocation.c)
 *     PmGetHybridInfo @ 0x1C001A11C (PmGetHybridInfo.c)
 *     PmGetFirmwareInfo @ 0x1C001C334 (PmGetFirmwareInfo.c)
 *     PmQueryStorageProperty @ 0x1C001C4B4 (PmQueryStorageProperty.c)
 *     PmSendDeviceControl @ 0x1C001C5E8 (PmSendDeviceControl.c)
 *     PmSetSystemCriticalFlag @ 0x1C001C6C4 (PmSetSystemCriticalFlag.c)
 *     PmWmiCounterDisable @ 0x1C001C760 (PmWmiCounterDisable.c)
 *     PmWmiCounterEnable @ 0x1C001C7C0 (PmWmiCounterEnable.c)
 *     PmSetInitialDiskAttributes @ 0x1C001C8F8 (PmSetInitialDiskAttributes.c)
 *     PmGetDevicePropertyString @ 0x1C001CDD0 (PmGetDevicePropertyString.c)
 *     PmExtractDeviceStrings @ 0x1C001CF0C (PmExtractDeviceStrings.c)
 *     PmGetRegistryId @ 0x1C001D168 (PmGetRegistryId.c)
 *     PmExtractFirmwareRevision @ 0x1C001D394 (PmExtractFirmwareRevision.c)
 */

__int64 __fastcall PmStartDevice(_QWORD *DeviceObject, NTSTATUS *Irp)
{
  __int64 v4; // rdi
  __int64 v5; // r12
  NTSTATUS RegistryId; // esi
  _DEVICE_OBJECT *v7; // rcx
  int v8; // eax
  _DEVICE_OBJECT *v9; // rcx
  __int64 v10; // r13
  __int64 v11; // rcx
  KIRQL v12; // al
  _WORD *v13; // rbx
  __int64 v15; // [rsp+40h] [rbp-49h] BYREF
  int v16; // [rsp+48h] [rbp-41h]
  _QWORD v17[5]; // [rsp+50h] [rbp-39h] BYREF
  _DWORD v18[10]; // [rsp+78h] [rbp-11h] BYREF

  memset(v17, 0, sizeof(v17));
  v4 = DeviceObject[8];
  v5 = *((_QWORD *)PmControlObject + 8);
  v15 = 0LL;
  v16 = 0;
  memset(v18, 0, sizeof(v18));
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)Irp);
  RegistryId = Irp[12];
  if ( RegistryId >= 0 && (*(_DWORD *)(v4 + 480) & 1) == 0 )
  {
    *((_DWORD *)DeviceObject + 13) |= *(_DWORD *)(*(_QWORD *)(v4 + 24) + 52LL) & 0x40001;
    v7 = *(_DEVICE_OBJECT **)(v4 + 24);
    if ( (*((_DWORD *)v7 + 13) & 1) != 0 )
      *(_DWORD *)(v4 + 480) |= 0x800u;
    v8 = PmSendDeviceControl(v7, 0x2D1084u, 0LL, 0, v18, 0x28u, 0);
    v9 = *(_DEVICE_OBJECT **)(v4 + 24);
    if ( v8 < 0 )
    {
      RegistryId = PmSendDeviceControl(v9, 0x2D1080u, 0LL, 0, &v15, 0xCu, 0);
      if ( RegistryId < 0 )
        goto LABEL_41;
      *(_DWORD *)(v4 + 160) = HIDWORD(v15);
    }
    else
    {
      *(_DWORD *)(v4 + 160) = v18[4];
      *(_DWORD *)(v4 + 164) = v18[2];
      *(_DWORD *)(v4 + 172) = 40;
      *(_DWORD *)(v4 + 168) = 40;
      *(_OWORD *)(v4 + 176) = *(_OWORD *)&v18[5];
      PmSendDeviceControl(v9, 0x2D280Cu, (PVOID)(v4 + 168), 0x28u, (PVOID)(v4 + 168), 0x28u, 0);
    }
    RegistryId = PmGetRegistryId(v4, v4 + 208);
    if ( RegistryId >= 0 )
    {
      v10 = v4 + 224;
      RegistryId = PmQueryStorageProperty(v4, 0LL, 40LL, v4 + 224);
      if ( RegistryId >= 0 )
      {
        RegistryId = PmExtractDeviceStrings(*(_QWORD *)v10, (int)v4 + 328, (int)v4 + 344, (int)v4 + 360, v4 + 376);
        if ( RegistryId >= 0 )
        {
          PmGetFirmwareInfo(v4, *(unsigned int *)(*(_QWORD *)v10 + 28LL), v4 + 232);
          v11 = *(_QWORD *)(v4 + 232);
          if ( !v11 || (RegistryId = PmExtractFirmwareRevision(v11, v4 + 360), RegistryId >= 0) )
          {
            PmQueryStorageProperty(v4, 2LL, 16LL, v4 + 240);
            if ( (*((_DWORD *)DeviceObject + 13) & 0x40001) == 0 )
              PmQueryStorageProperty(v4, 4LL, 28LL, v4 + 248);
            PmQueryStorageProperty(v4, 6LL, 28LL, v4 + 256);
            PmQueryStorageProperty(v4, 7LL, 12LL, v4 + 264);
            PmQueryStorageProperty(v4, 8LL, 12LL, v4 + 272);
            PmQueryStorageProperty(v4, 11LL, 40LL, v4 + 280);
            PmQueryStorageProperty(v4, 14LL, 32LL, v4 + 288);
            PmGetHybridInfo(v4, v4 + 296);
            PmQueryStorageProperty(v4, 1LL, 32LL, v4 + 304);
            PmQueryStorageProperty(v4, 57LL, 264LL, v4 + 312);
            PmQueryStorageProperty(v4, 5LL, 24LL, v4 + 320);
            if ( FsRtlGetVirtualDiskNestingLevel(*(PDEVICE_OBJECT *)(v4 + 24), (PULONG)(v4 + 40), 0LL) < 0 )
              *(_DWORD *)(v4 + 40) = 0;
            RegistryId = PmConstructDeviceLocation(v4, Irp);
            if ( RegistryId >= 0 )
            {
              PmGetDevicePropertyString(*(_QWORD *)(v4 + 32), &DEVPKEY_Device_Parent, v4 + 432);
              RegistryId = IoRegisterDeviceInterface(
                             *(PDEVICE_OBJECT *)(v4 + 32),
                             &GUID_DEVINTERFACE_DISK,
                             0LL,
                             (PUNICODE_STRING)(v4 + 448));
              if ( RegistryId >= 0 )
              {
                RegistryId = IoRegisterDeviceInterface(
                               *(PDEVICE_OBJECT *)(v4 + 32),
                               &GUID_DEVINTERFACE_HIDDEN_DISK,
                               0LL,
                               (PUNICODE_STRING)(v4 + 464));
                if ( RegistryId >= 0 )
                {
                  RegistryId = PmSetInitialDiskAttributes(v4);
                  if ( RegistryId >= 0 )
                  {
                    RegistryId = IoWMIRegistrationControl((PDEVICE_OBJECT)DeviceObject, 0x110001u);
                    if ( RegistryId >= 0 )
                    {
                      if ( !*(_QWORD *)(v4 + 688) )
                        RegistryId = -1073741595;
                      if ( RegistryId >= 0 )
                      {
                        PmWmiCounterEnable(v4 + 696);
                        PmWmiCounterDisable(v4 + 696, 0LL, 0LL);
                        if ( (unsigned __int8)PoEnergyEstimationEnabled() )
                          PmPowerCounterEnable(v4);
                        if ( (int)IoCreateArcName(DeviceObject) >= 0
                          && *(_BYTE *)(v5 + 176)
                          && *(_DWORD *)(v5 + 168) == 2 )
                        {
                          LODWORD(v17[0]) = 40;
                          BYTE4(v17[0]) = 1;
                          v17[1] = 0LL;
                          v17[2] = 3LL;
                          RegistryId = PmSetDiskAttributes(v4, v17, 0LL);
                          if ( RegistryId < 0 )
                            goto LABEL_41;
                        }
                        else
                        {
                          RegistryId = 0;
                        }
                        KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
                        PmSetSystemCriticalFlag(v4);
                        if ( *(_BYTE *)(v4 + 580) && !*(_BYTE *)(v5 + 176) )
                        {
                          *((_DWORD *)DeviceObject + 13) &= 0xFFFBFFFE;
                          *(_DWORD *)(v4 + 480) &= ~0x800u;
                        }
                        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 104));
                        *(_DWORD *)(v4 + 480) |= 1u;
                        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 104), v12);
                        PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, 0LL);
                        if ( *(_BYTE *)(v4 + 580) && !*(_BYTE *)(v5 + 176) )
                        {
                          v13 = (_WORD *)(*((_QWORD *)Irp + 23) - 72LL);
                          memset(v13, 0, 0x48uLL);
                          *v13 = 5659;
                          *((_BYTE *)v13 + 8) = 1;
                          *((_DWORD *)v13 + 4) = 4;
                          Irp[12] = -1073741637;
                          *((_QWORD *)Irp + 7) = 0LL;
                          IoSynchronousCallDriver(*(_QWORD *)(v4 + 24), Irp);
                        }
                        KeReleaseMutex((PRKMUTEX)(v4 + 48), 0);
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
  Irp[12] = RegistryId;
  IofCompleteRequest((PIRP)Irp, 0);
  return (unsigned int)RegistryId;
}
