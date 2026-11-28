/*
 * XREFs of PciAddDevice @ 0x1C00386C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006580 (WPP_RECORDER_SF_d.c)
 *     PciGetHPXParameters @ 0x1C0006CE0 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0006E00 (PciGetHPPParameters.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006EB4 (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfA @ 0x1C0006F68 (RtlStringCbPrintfA.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0007000 (WPP_RECORDER_SF_qD.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0013A40 (ExpressDestroyVirtualBridge.c)
 *     PciBusGetSecondaryInterface @ 0x1C002D7C4 (PciBusGetSecondaryInterface.c)
 *     PciProcessNewBridgedBus @ 0x1C002DBA0 (PciProcessNewBridgedBus.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0033BE0 (PciUpdateLegacyHardwareDescription.c)
 *     PciGetBusHackFlags @ 0x1C0037170 (PciGetBusHackFlags.c)
 *     PciAddBusToTree @ 0x1C0038D24 (PciAddBusToTree.c)
 *     PciFindDeviceInTree @ 0x1C0038DC0 (PciFindDeviceInTree.c)
 *     PciSendPnpIrp @ 0x1C0038FE0 (PciSendPnpIrp.c)
 *     PciProcessNewRootBus @ 0x1C003A3D8 (PciProcessNewRootBus.c)
 *     PciCreateControlDevice @ 0x1C003A6B0 (PciCreateControlDevice.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C003ED9C (PciGetRootBusNumbersFromBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C003F1E0 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciRemoveBusFromTree @ 0x1C0048AA0 (PciRemoveBusFromTree.c)
 */

__int64 __fastcall PciAddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  int BusHackFlags; // edi
  _DWORD *DeviceExtension; // rbx
  PDEVICE_OBJECT v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  bool v8; // zf
  _DWORD *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rax
  int Default; // eax
  int v19; // edx
  _DEVICE_OBJECT *v20; // rcx
  __int64 v21; // rax
  char *v22; // rcx
  _QWORD *v23; // rcx
  int DeviceCharacteristics; // [rsp+20h] [rbp-A9h]
  _BYTE v25[8]; // [rsp+40h] [rbp-89h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-79h] BYREF
  __int64 v28; // [rsp+58h] [rbp-71h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-69h] BYREF
  __int16 v30; // [rsp+68h] [rbp-61h] BYREF
  GUID *v31; // [rsp+70h] [rbp-59h]
  int v32; // [rsp+78h] [rbp-51h]
  _DWORD *v33; // [rsp+80h] [rbp-49h]
  __int64 v34; // [rsp+88h] [rbp-41h]
  __int64 v35; // [rsp+B0h] [rbp-19h] BYREF
  int v36; // [rsp+B8h] [rbp-11h]
  int v37; // [rsp+BCh] [rbp-Dh]
  __int64 v38; // [rsp+C0h] [rbp-9h]
  char v39; // [rsp+C8h] [rbp-1h]
  int v40; // [rsp+CCh] [rbp+3h]
  char pszDest[16]; // [rsp+D0h] [rbp+7h] BYREF

  SourceDevice = 0LL;
  BusHackFlags = IoCreateDevice(a1, 0x330u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( BusHackFlags >= 0 )
  {
    DeviceExtension = SourceDevice->DeviceExtension;
    memset(DeviceExtension, 0, 0x330uLL);
    *DeviceExtension = 1114202960;
    *((_QWORD *)DeviceExtension + 27) = SourceDevice;
    *((_QWORD *)DeviceExtension + 29) = a2;
    DeviceExtension[77] = 1;
    DeviceExtension[132] = 12;
    KeInitializeEvent((PRKEVENT)DeviceExtension + 5, SynchronizationEvent, 1u);
    KeInitializeEvent((PRKEVENT)DeviceExtension + 6, SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 60);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 61);
    KeInitializeEvent((PRKEVENT)DeviceExtension + 21, NotificationEvent, 0);
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 6), 0x42696350u, 0, 0, 0x20u);
    v35 = 48LL;
    v37 = 200;
    pszDest[0] = 0;
    v40 = 16;
    v38 = 0LL;
    v39 = 0;
    v36 = 1024;
    RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x", _InterlockedIncrement(&dword_1C0024710));
    BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v35, DeviceExtension + 180);
    if ( BusHackFlags >= 0 )
    {
      WPP_RECORDER_SF_q(
        *((_QWORD *)DeviceExtension + 90),
        4u,
        2u,
        0xAu,
        (__int64)&WPP_5cb698f6c3603f3df395a8a4612872a0_Traceguids,
        a2);
      v5 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
      *((_QWORD *)DeviceExtension + 28) = v5;
      if ( v5 )
      {
        DeviceExtension[152] |= 0x100u;
        *(_QWORD *)(DeviceExtension + 1) = 0LL;
        DeviceExtension[140] = 1;
        _InterlockedOr(DeviceExtension + 152, 0x800000u);
        BusHackFlags = PciGetBusHackFlags((__int64)DeviceExtension, DeviceExtension + 153);
        if ( BusHackFlags >= 0 )
        {
          v8 = (PciSystemWideHackFlags & 0x4000) == 0;
          v9 = DeviceExtension + 87;
          DeviceExtension[87] = 0;
          if ( v8 )
          {
            v30 = 2075;
            v31 = &GUID_D3COLD_SUPPORT_INTERFACE;
            v32 = 65608;
            v33 = DeviceExtension + 182;
            v34 = 0LL;
            if ( (int)PciSendPnpIrp(a2, &v30) >= 0
              && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 96))(
                   *((_QWORD *)DeviceExtension + 92),
                   1LL,
                   DeviceExtension + 87) < 0 )
            {
              *v9 = 0;
            }
          }
          PciFindDeviceInTree(a2, &v28, &v27);
          v10 = v28;
          if ( v28 )
          {
            if ( !*v9 )
            {
              if ( *(int *)(v28 + 348) > 1 )
                *v9 = 4;
              else
                *v9 = 1;
            }
            *((_QWORD *)DeviceExtension + 11) = *(_QWORD *)(v10 + 88);
            PciAddBusToTree(DeviceExtension, v10);
            BusHackFlags = PciProcessNewBridgedBus((__int64)DeviceExtension, v27);
            if ( BusHackFlags < 0 )
            {
LABEL_44:
              PciRemoveBusFromTree(DeviceExtension);
              goto LABEL_45;
            }
            PciBusGetSecondaryInterface((__int64)DeviceExtension);
            WPP_RECORDER_SF_qD(*((_QWORD *)DeviceExtension + 90), v11, v12, v13, DeviceCharacteristics);
LABEL_15:
            if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
              PciGetHPPParameters((__int64)DeviceExtension);
            if ( DeviceExtension[60] == 3
              && (*(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 72LL) & 4) != 0
              && *((_QWORD *)DeviceExtension + 12) )
            {
              DeviceExtension[134] = 8;
            }
            else
            {
              DeviceExtension[134] = 11;
            }
            RtlInitializeBitMap((PRTL_BITMAP)DeviceExtension + 16, DeviceExtension + 68, 0x100u);
            RtlClearAllBits((PRTL_BITMAP)DeviceExtension + 16);
            RtlSetBits((PRTL_BITMAP)DeviceExtension + 16, 0, (unsigned __int8)DeviceExtension[61] + 1);
            *((_QWORD *)DeviceExtension + 101) = DeviceExtension + 200;
            *((_QWORD *)DeviceExtension + 100) = DeviceExtension + 200;
            if ( (DeviceExtension[61] & 0xFFFF00) != 0
              || (BusHackFlags = PciUpdateLegacyHardwareDescription((__int64)DeviceExtension), BusHackFlags >= 0) )
            {
              RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 42), DeviceExtension + 46, 0x100u);
              if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 29), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
                DeviceExtension[152] |= 0x200000u;
              else
                ZwClose(DeviceRegKey);
              if ( _InterlockedIncrement(&PciCreateControlDeviceCount) != 1
                || (BusHackFlags = PciCreateControlDevice(), BusHackFlags >= 0) )
              {
                SourceDevice->Flags &= ~0x80u;
                return 0LL;
              }
              Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v15, v16);
              LOBYTE(v19) = 4;
              WPP_RECORDER_SF_d(
                Default,
                v19,
                2,
                13,
                (__int64)&WPP_5cb698f6c3603f3df395a8a4612872a0_Traceguids,
                BusHackFlags);
            }
            goto LABEL_44;
          }
          BusHackFlags = PciProcessNewRootBus(DeviceExtension);
          if ( BusHackFlags >= 0 )
          {
            PciGetRootBusNumbersFromBootConfig(
              *((_QWORD *)DeviceExtension + 11),
              DeviceExtension + 61,
              DeviceExtension + 62);
            RtlInitializeBitMap(
              (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL),
              (PULONG)(*((_QWORD *)DeviceExtension + 11) + 96LL),
              0x101u);
            RtlClearAllBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL));
            RtlSetBits(
              (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL),
              0,
              (unsigned __int8)DeviceExtension[61] + 1);
            RtlSetBits(
              (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL),
              (unsigned __int8)DeviceExtension[62] + 1,
              *(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 80LL) - (unsigned __int8)DeviceExtension[62] - 1);
            if ( RtlAreBitsClear(
                   (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 11) + 8LL) + 40LL),
                   (unsigned __int8)DeviceExtension[61],
                   DeviceExtension[62] - DeviceExtension[61] + 1)
              || (PciSystemWideHackFlags & 8) != 0 )
            {
              RtlSetBits(
                (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 11) + 8LL) + 40LL),
                (unsigned __int8)DeviceExtension[61],
                (unsigned __int8)DeviceExtension[62] - (unsigned __int8)DeviceExtension[61] + 1);
              if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 1424LL) & 1) == 0 )
              {
                if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_QWORD *)DeviceExtension + 27), v25) < 0 || v25[0] )
                  _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1424LL), 2u);
                else
                  _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1424LL), 0xFFFFFFFD);
                _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1424LL), 1u);
              }
              PciAddBusToTree(DeviceExtension, 0LL);
              goto LABEL_15;
            }
            BusHackFlags = -1073741823;
          }
        }
      }
      else
      {
        v17 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v6, v7);
        WPP_RECORDER_SF_q(v17, 2u, 2u, 0xBu, (__int64)&WPP_5cb698f6c3603f3df395a8a4612872a0_Traceguids, a2);
        BusHackFlags = -1073741810;
      }
    }
LABEL_45:
    v20 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 28);
    if ( v20 )
      IoDetachDevice(v20);
    v21 = *((_QWORD *)DeviceExtension + 12);
    if ( v21 )
    {
      v22 = *(char **)(v21 + 672);
      if ( v22 )
      {
        ExpressDestroyVirtualBridge(v22);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 12) + 672LL) = 0LL;
      }
      ExFreePoolWithTag(*((PVOID *)DeviceExtension + 12), 0x42696350u);
      *((_QWORD *)DeviceExtension + 12) = 0LL;
    }
    v23 = (_QWORD *)*((_QWORD *)DeviceExtension + 11);
    if ( v23 && (_DWORD *)v23[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v23, 0x42696350u);
      *((_QWORD *)DeviceExtension + 11) = 0LL;
    }
  }
  if ( SourceDevice )
    IoDeleteDevice(SourceDevice);
  return (unsigned int)BusHackFlags;
}
