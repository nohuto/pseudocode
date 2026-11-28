/*
 * XREFs of PciAddDevice @ 0x1C003DA10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0002EB0 (WPP_RECORDER_SF_d.c)
 *     PciGetHPXParameters @ 0x1C0005960 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0005B8C (PciGetHPPParameters.c)
 *     WPP_RECORDER_SF_q @ 0x1C0005C50 (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfA @ 0x1C0005D0C (RtlStringCbPrintfA.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0005EC4 (WPP_RECORDER_SF_qD.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0016DF8 (ExpressDestroyVirtualBridge.c)
 *     PciIsHotplugInD3Supported @ 0x1C0031484 (PciIsHotplugInD3Supported.c)
 *     PciCreateControlDevice @ 0x1C0031B20 (PciCreateControlDevice.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0036AB0 (PciUpdateLegacyHardwareDescription.c)
 *     PciAddBusToTree @ 0x1C003E0EC (PciAddBusToTree.c)
 *     PciFindDeviceInTree @ 0x1C003E190 (PciFindDeviceInTree.c)
 *     PciSendPnpIrp @ 0x1C003E3D0 (PciSendPnpIrp.c)
 *     PciGetBusHackFlags @ 0x1C003E4A4 (PciGetBusHackFlags.c)
 *     PciBusGetSecondaryInterface @ 0x1C003E54C (PciBusGetSecondaryInterface.c)
 *     PciProcessNewBridgedBus @ 0x1C003E940 (PciProcessNewBridgedBus.c)
 *     PciProcessNewRootBus @ 0x1C00411B8 (PciProcessNewRootBus.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C00466C8 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0046D20 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciRemoveBusFromTree @ 0x1C004E65C (PciRemoveBusFromTree.c)
 */

__int64 __fastcall PciAddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  int BusHackFlags; // ebx
  _DWORD *DeviceExtension; // rdi
  PDEVICE_OBJECT v5; // rax
  __int64 Default; // rax
  _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // rax
  char *v9; // rcx
  _QWORD *v10; // rcx
  bool v12; // zf
  __int64 v13; // r14
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  int v19; // edx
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
  BusHackFlags = IoCreateDevice(a1, 0x358u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( BusHackFlags >= 0 )
  {
    DeviceExtension = SourceDevice->DeviceExtension;
    memset(DeviceExtension, 0, 0x358uLL);
    *DeviceExtension = 1114202960;
    *((_QWORD *)DeviceExtension + 27) = SourceDevice;
    *((_QWORD *)DeviceExtension + 29) = a2;
    DeviceExtension[77] = 1;
    DeviceExtension[142] = 12;
    KeInitializeEvent((PRKEVENT)DeviceExtension + 5, SynchronizationEvent, 1u);
    KeInitializeEvent((PRKEVENT)DeviceExtension + 6, SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 64);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 65);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 66);
    KeInitializeEvent((PRKEVENT)(DeviceExtension + 136), NotificationEvent, 0);
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 6), 0x42696350u, 0, 0, 0x20u);
    *((_QWORD *)DeviceExtension + 61) = DeviceExtension + 120;
    *((_QWORD *)DeviceExtension + 60) = DeviceExtension + 120;
    v31 = 48LL;
    v33 = 200;
    pszDest[0] = 0;
    v36 = 16;
    v34 = 0LL;
    v35 = 0;
    v32 = 1024;
    RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x", _InterlockedIncrement(&dword_1C00296F0));
    BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v31, DeviceExtension + 190);
    if ( BusHackFlags < 0 )
    {
LABEL_5:
      v7 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 28);
      if ( v7 )
        IoDetachDevice(v7);
      v8 = *((_QWORD *)DeviceExtension + 12);
      if ( v8 )
      {
        v9 = *(char **)(v8 + 672);
        if ( v9 )
        {
          ExpressDestroyVirtualBridge(v9);
          *(_QWORD *)(*((_QWORD *)DeviceExtension + 12) + 672LL) = 0LL;
        }
        ExFreePoolWithTag(*((PVOID *)DeviceExtension + 12), 0x42696350u);
        *((_QWORD *)DeviceExtension + 12) = 0LL;
      }
      v10 = (_QWORD *)*((_QWORD *)DeviceExtension + 11);
      if ( v10 && (_DWORD *)v10[2] == DeviceExtension )
      {
        ExFreePoolWithTag(v10, 0x42696350u);
        *((_QWORD *)DeviceExtension + 11) = 0LL;
      }
      goto LABEL_14;
    }
    WPP_RECORDER_SF_q(
      *((_QWORD *)DeviceExtension + 95),
      4u,
      2u,
      0xAu,
      (__int64)&WPP_01bfb725197439e3351a6e0884b7cd4a_Traceguids,
      a2);
    v5 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
    *((_QWORD *)DeviceExtension + 28) = v5;
    if ( !v5 )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_q(Default, 2u, 2u, 0xBu, (__int64)&WPP_01bfb725197439e3351a6e0884b7cd4a_Traceguids, a2);
      BusHackFlags = -1073741810;
      goto LABEL_5;
    }
    DeviceExtension[162] |= 0x100u;
    *(_QWORD *)(DeviceExtension + 1) = 0LL;
    DeviceExtension[150] = 1;
    _InterlockedOr(DeviceExtension + 162, 0x800000u);
    BusHackFlags = PciGetBusHackFlags(DeviceExtension, DeviceExtension + 163);
    if ( BusHackFlags < 0 )
      goto LABEL_5;
    v12 = (PciSystemWideHackFlags & 0x4000) == 0;
    DeviceExtension[87] = 0;
    if ( v12 )
    {
      v26 = 2075;
      v27 = &GUID_D3COLD_SUPPORT_INTERFACE;
      v28 = 65608;
      v29 = DeviceExtension + 192;
      v30 = 0LL;
      if ( (int)PciSendPnpIrp(a2, &v26) >= 0
        && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 101))(
             *((_QWORD *)DeviceExtension + 97),
             1LL,
             DeviceExtension + 87) < 0 )
      {
        DeviceExtension[87] = 0;
      }
    }
    PciFindDeviceInTree(a2, &v24, &v23);
    v13 = v24;
    if ( v24 )
    {
      if ( !DeviceExtension[87] )
      {
        v14 = 1;
        if ( *(int *)(v24 + 348) > 1 )
          v14 = 4;
        DeviceExtension[87] = v14;
      }
      *((_QWORD *)DeviceExtension + 11) = *(_QWORD *)(v13 + 88);
      PciAddBusToTree(DeviceExtension, v13);
      BusHackFlags = PciProcessNewBridgedBus(DeviceExtension, v23);
      if ( BusHackFlags < 0 )
      {
LABEL_58:
        PciRemoveBusFromTree(DeviceExtension);
        goto LABEL_5;
      }
      PciBusGetSecondaryInterface(DeviceExtension);
      if ( PciIsHotplugInD3Supported(DeviceExtension) )
        _InterlockedOr(DeviceExtension + 162, 0x2000000u);
      WPP_RECORDER_SF_qD(*((_QWORD *)DeviceExtension + 95), v15, v16, v17, DeviceCharacteristics);
    }
    else
    {
      BusHackFlags = PciProcessNewRootBus(DeviceExtension);
      if ( BusHackFlags < 0 )
        goto LABEL_5;
      PciGetRootBusNumbersFromBootConfig(*((_QWORD *)DeviceExtension + 11), DeviceExtension + 61, DeviceExtension + 62);
      RtlInitializeBitMap(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL),
        (PULONG)(*((_QWORD *)DeviceExtension + 11) + 96LL),
        0x101u);
      RtlClearAllBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL));
      RtlSetBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL), 0, (unsigned __int8)DeviceExtension[61] + 1);
      RtlSetBits(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL),
        (unsigned __int8)DeviceExtension[62] + 1,
        *(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 80LL) - (unsigned __int8)DeviceExtension[62] - 1);
      if ( !RtlAreBitsClear(
              (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 11) + 8LL) + 40LL),
              (unsigned __int8)DeviceExtension[61],
              DeviceExtension[62] - DeviceExtension[61] + 1)
        && (PciSystemWideHackFlags & 8) == 0 )
      {
        BusHackFlags = -1073741823;
        goto LABEL_5;
      }
      RtlSetBits(
        (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 11) + 8LL) + 40LL),
        (unsigned __int8)DeviceExtension[61],
        (unsigned __int8)DeviceExtension[62] - (unsigned __int8)DeviceExtension[61] + 1);
      if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 1600LL) & 1) == 0 )
      {
        if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_QWORD *)DeviceExtension + 27), v21) < 0 || v21[0] )
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1600LL), 2u);
        else
          _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1600LL), 0xFFFFFFFD);
        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1600LL), 1u);
      }
      PciAddBusToTree(DeviceExtension, 0LL);
    }
    if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
      PciGetHPPParameters((__int64)DeviceExtension);
    if ( DeviceExtension[60] == 3
      && ((*(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
      && *((_QWORD *)DeviceExtension + 12) )
    {
      DeviceExtension[144] = 8;
    }
    else
    {
      DeviceExtension[144] = 11;
    }
    RtlInitializeBitMap((PRTL_BITMAP)DeviceExtension + 16, DeviceExtension + 68, 0x100u);
    RtlClearAllBits((PRTL_BITMAP)DeviceExtension + 16);
    RtlSetBits((PRTL_BITMAP)DeviceExtension + 16, 0, (unsigned __int8)DeviceExtension[61] + 1);
    *((_QWORD *)DeviceExtension + 106) = DeviceExtension + 210;
    *((_QWORD *)DeviceExtension + 105) = DeviceExtension + 210;
    if ( (DeviceExtension[61] & 0xFFFF00) != 0
      || (BusHackFlags = PciUpdateLegacyHardwareDescription((__int64)DeviceExtension), BusHackFlags >= 0) )
    {
      RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 42), DeviceExtension + 46, 0x100u);
      if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 29), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
        DeviceExtension[162] |= 0x200000u;
      else
        ZwClose(DeviceRegKey);
      if ( _InterlockedIncrement(&PciCreateControlDeviceCount) != 1
        || (BusHackFlags = PciCreateControlDevice(), BusHackFlags >= 0) )
      {
        SourceDevice->Flags &= ~0x80u;
        return 0LL;
      }
      v18 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      LOBYTE(v19) = 4;
      WPP_RECORDER_SF_d(v18, v19, 2, 13, (__int64)&WPP_01bfb725197439e3351a6e0884b7cd4a_Traceguids, BusHackFlags);
    }
    goto LABEL_58;
  }
LABEL_14:
  if ( SourceDevice )
    IoDeleteDevice(SourceDevice);
  return (unsigned int)BusHackFlags;
}
