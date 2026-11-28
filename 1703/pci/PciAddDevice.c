/*
 * XREFs of PciAddDevice @ 0x1C003A340
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005F80 (WPP_RECORDER_SF_d.c)
 *     PciGetHPXParameters @ 0x1C0006A50 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0006C70 (PciGetHPPParameters.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D28 (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfA @ 0x1C0006DE4 (RtlStringCbPrintfA.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0006E5C (WPP_RECORDER_SF_qD.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     ExpressDestroyVirtualBridge @ 0x1C00152B4 (ExpressDestroyVirtualBridge.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0036070 (PciUpdateLegacyHardwareDescription.c)
 *     PciGetBusHackFlags @ 0x1C0038DB8 (PciGetBusHackFlags.c)
 *     PciAddBusToTree @ 0x1C003A9C0 (PciAddBusToTree.c)
 *     PciFindDeviceInTree @ 0x1C003AA60 (PciFindDeviceInTree.c)
 *     PciSendPnpIrp @ 0x1C003ACA0 (PciSendPnpIrp.c)
 *     PciBusGetSecondaryInterface @ 0x1C003B080 (PciBusGetSecondaryInterface.c)
 *     PciProcessNewBridgedBus @ 0x1C003B470 (PciProcessNewBridgedBus.c)
 *     PciProcessNewRootBus @ 0x1C003D7A0 (PciProcessNewRootBus.c)
 *     PciCreateControlDevice @ 0x1C0041CD4 (PciCreateControlDevice.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C0042BC8 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0043048 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciRemoveBusFromTree @ 0x1C004C5D4 (PciRemoveBusFromTree.c)
 */

__int64 __fastcall PciAddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  int BusHackFlags; // edi
  _DWORD *DeviceExtension; // rbx
  PDEVICE_OBJECT v5; // rax
  bool v6; // zf
  _DWORD *v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // rax
  int Default; // eax
  int v15; // edx
  _DEVICE_OBJECT *v16; // rcx
  __int64 v17; // rax
  char *v18; // rcx
  _QWORD *v19; // rcx
  int DeviceCharacteristics; // [rsp+20h] [rbp-A9h]
  _BYTE v21[8]; // [rsp+40h] [rbp-89h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-79h] BYREF
  __int64 v24; // [rsp+58h] [rbp-71h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-69h] BYREF
  __int16 v26; // [rsp+68h] [rbp-61h] BYREF
  GUID *v27; // [rsp+70h] [rbp-59h]
  int v28; // [rsp+78h] [rbp-51h]
  _DWORD *v29; // [rsp+80h] [rbp-49h]
  __int64 v30; // [rsp+88h] [rbp-41h]
  __int64 v31; // [rsp+B0h] [rbp-19h] BYREF
  int v32; // [rsp+B8h] [rbp-11h]
  int v33; // [rsp+BCh] [rbp-Dh]
  __int64 v34; // [rsp+C0h] [rbp-9h]
  char v35; // [rsp+C8h] [rbp-1h]
  int v36; // [rsp+CCh] [rbp+3h]
  char pszDest[16]; // [rsp+D0h] [rbp+7h] BYREF

  SourceDevice = 0LL;
  BusHackFlags = IoCreateDevice(a1, 0x338u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( BusHackFlags >= 0 )
  {
    DeviceExtension = SourceDevice->DeviceExtension;
    memset(DeviceExtension, 0, 0x338uLL);
    *DeviceExtension = 1114202960;
    *((_QWORD *)DeviceExtension + 27) = SourceDevice;
    *((_QWORD *)DeviceExtension + 29) = a2;
    DeviceExtension[77] = 1;
    DeviceExtension[134] = 12;
    KeInitializeEvent((PRKEVENT)DeviceExtension + 5, SynchronizationEvent, 1u);
    KeInitializeEvent((PRKEVENT)DeviceExtension + 6, SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 60);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 61);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 62);
    KeInitializeEvent((PRKEVENT)(DeviceExtension + 128), NotificationEvent, 0);
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 6), 0x42696350u, 0, 0, 0x20u);
    v31 = 48LL;
    v33 = 200;
    pszDest[0] = 0;
    v36 = 16;
    v34 = 0LL;
    v35 = 0;
    v32 = 1024;
    RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x", _InterlockedIncrement(&dword_1C00276F0));
    BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v31, DeviceExtension + 182);
    if ( BusHackFlags >= 0 )
    {
      WPP_RECORDER_SF_q(
        *((_QWORD *)DeviceExtension + 91),
        4u,
        2u,
        0xAu,
        (__int64)&WPP_7bbd2bd54df234744f9e426b22c92789_Traceguids,
        a2);
      v5 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
      *((_QWORD *)DeviceExtension + 28) = v5;
      if ( v5 )
      {
        DeviceExtension[154] |= 0x100u;
        *(_QWORD *)(DeviceExtension + 1) = 0LL;
        DeviceExtension[142] = 1;
        _InterlockedOr(DeviceExtension + 154, 0x800000u);
        BusHackFlags = PciGetBusHackFlags((__int64)DeviceExtension, DeviceExtension + 155);
        if ( BusHackFlags >= 0 )
        {
          v6 = (PciSystemWideHackFlags & 0x4000) == 0;
          v7 = DeviceExtension + 87;
          DeviceExtension[87] = 0;
          if ( v6 )
          {
            v26 = 2075;
            v27 = &GUID_D3COLD_SUPPORT_INTERFACE;
            v28 = 65608;
            v29 = DeviceExtension + 184;
            v30 = 0LL;
            if ( (int)PciSendPnpIrp(a2, &v26) >= 0
              && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 97))(
                   *((_QWORD *)DeviceExtension + 93),
                   1LL,
                   DeviceExtension + 87) < 0 )
            {
              *v7 = 0;
            }
          }
          PciFindDeviceInTree(a2, &v24, &v23);
          v8 = v24;
          if ( v24 )
          {
            if ( !*v7 )
            {
              if ( *(int *)(v24 + 348) > 1 )
                *v7 = 4;
              else
                *v7 = 1;
            }
            *((_QWORD *)DeviceExtension + 11) = *(_QWORD *)(v8 + 88);
            PciAddBusToTree(DeviceExtension, v8);
            BusHackFlags = PciProcessNewBridgedBus(DeviceExtension, v23);
            if ( BusHackFlags < 0 )
            {
LABEL_44:
              PciRemoveBusFromTree(DeviceExtension);
              goto LABEL_45;
            }
            PciBusGetSecondaryInterface(DeviceExtension);
            WPP_RECORDER_SF_qD(*((_QWORD *)DeviceExtension + 91), v9, v10, v11, DeviceCharacteristics);
LABEL_15:
            if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
              PciGetHPPParameters((__int64)DeviceExtension);
            if ( DeviceExtension[60] == 3
              && (*(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 72LL) & 4) != 0
              && *((_QWORD *)DeviceExtension + 12) )
            {
              DeviceExtension[136] = 8;
            }
            else
            {
              DeviceExtension[136] = 11;
            }
            RtlInitializeBitMap((PRTL_BITMAP)DeviceExtension + 16, DeviceExtension + 68, 0x100u);
            RtlClearAllBits((PRTL_BITMAP)DeviceExtension + 16);
            RtlSetBits((PRTL_BITMAP)DeviceExtension + 16, 0, (unsigned __int8)DeviceExtension[61] + 1);
            *((_QWORD *)DeviceExtension + 102) = DeviceExtension + 202;
            *((_QWORD *)DeviceExtension + 101) = DeviceExtension + 202;
            if ( (DeviceExtension[61] & 0xFFFF00) != 0
              || (BusHackFlags = PciUpdateLegacyHardwareDescription((__int64)DeviceExtension), BusHackFlags >= 0) )
            {
              RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 42), DeviceExtension + 46, 0x100u);
              if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 29), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
                DeviceExtension[154] |= 0x200000u;
              else
                ZwClose(DeviceRegKey);
              if ( _InterlockedIncrement(&PciCreateControlDeviceCount) != 1
                || (BusHackFlags = PciCreateControlDevice(), BusHackFlags >= 0) )
              {
                SourceDevice->Flags &= ~0x80u;
                return 0LL;
              }
              Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
              LOBYTE(v15) = 4;
              WPP_RECORDER_SF_d(
                Default,
                v15,
                2,
                13,
                (__int64)&WPP_7bbd2bd54df234744f9e426b22c92789_Traceguids,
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
                if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_QWORD *)DeviceExtension + 27), v21) < 0 || v21[0] )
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
        v13 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        WPP_RECORDER_SF_q(v13, 2u, 2u, 0xBu, (__int64)&WPP_7bbd2bd54df234744f9e426b22c92789_Traceguids, a2);
        BusHackFlags = -1073741810;
      }
    }
LABEL_45:
    v16 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 28);
    if ( v16 )
      IoDetachDevice(v16);
    v17 = *((_QWORD *)DeviceExtension + 12);
    if ( v17 )
    {
      v18 = *(char **)(v17 + 672);
      if ( v18 )
      {
        ExpressDestroyVirtualBridge(v18);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 12) + 672LL) = 0LL;
      }
      ExFreePoolWithTag(*((PVOID *)DeviceExtension + 12), 0x42696350u);
      *((_QWORD *)DeviceExtension + 12) = 0LL;
    }
    v19 = (_QWORD *)*((_QWORD *)DeviceExtension + 11);
    if ( v19 && (_DWORD *)v19[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v19, 0x42696350u);
      *((_QWORD *)DeviceExtension + 11) = 0LL;
    }
  }
  if ( SourceDevice )
    IoDeleteDevice(SourceDevice);
  return (unsigned int)BusHackFlags;
}
