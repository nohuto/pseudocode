/*
 * XREFs of PciProcessNewDevice @ 0x1C0037240
 * Callers:
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 * Callees:
 *     PciGetHardwarePowerState @ 0x1C000217C (PciGetHardwarePowerState.c)
 *     PciDeviceCallCritical @ 0x1C0002210 (PciDeviceCallCritical.c)
 *     PciProcessDeviceIdData @ 0x1C00022B0 (PciProcessDeviceIdData.c)
 *     PciGetHackFlagsFromEM @ 0x1C0002360 (PciGetHackFlagsFromEM.c)
 *     PciGetHackFlagsFromRegistry @ 0x1C00024E4 (PciGetHackFlagsFromRegistry.c)
 *     PciMungeHackFlags @ 0x1C0002538 (PciMungeHackFlags.c)
 *     PciDoNotEnumerate @ 0x1C00026A0 (PciDoNotEnumerate.c)
 *     PciGetSaveRestoreData @ 0x1C0002730 (PciGetSaveRestoreData.c)
 *     PciApplyHPX @ 0x1C0002890 (PciApplyHPX.c)
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     RtlStringCbPrintfW @ 0x1C0003000 (RtlStringCbPrintfW.c)
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     PciRegisterVideoAdapterBus @ 0x1C0009134 (PciRegisterVideoAdapterBus.c)
 *     PciMaskMsiInterrupt @ 0x1C00094A0 (PciMaskMsiInterrupt.c)
 *     PciBridgeOnVGAPath @ 0x1C000A09C (PciBridgeOnVGAPath.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C00176A8 (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1C00176D4 (ExpressDestroyPort.c)
 *     PciMaskMsiXInterrupt @ 0x1C001951C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0019860 (PciProgramHtMsiMapCapability.c)
 *     PciIsThunderboltDevice @ 0x1C003106C (PciIsThunderboltDevice.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C0032AE0 (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciGetInterruptRequirement @ 0x1C00341B0 (PciGetInterruptRequirement.c)
 *     PciIsExtendedConfigAvailable @ 0x1C0034A40 (PciIsExtendedConfigAvailable.c)
 *     PciProcessHtCapabilities @ 0x1C0034A90 (PciProcessHtCapabilities.c)
 *     PciProcessInitialConfig @ 0x1C0035D60 (PciProcessInitialConfig.c)
 *     PciProcessPowerCapability @ 0x1C003B570 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C003B9E0 (PciSaveCapabilityPointers.c)
 *     PciApplyInitialHacks @ 0x1C003C904 (PciApplyInitialHacks.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D290 (PciSetHardwarePowerStatePassive.c)
 *     ExpressProcessNewPort @ 0x1C003D5C8 (ExpressProcessNewPort.c)
 *     PciAreBusNumbersConfigured @ 0x1C0046928 (PciAreBusNumbersConfigured.c)
 *     PciSaveSlotInformation @ 0x1C004F040 (PciSaveSlotInformation.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C0050508 (ExpressInitializeNewCompatibilityPort.c)
 *     VmProxyGetDeviceLocationString @ 0x1C00549E8 (VmProxyGetDeviceLocationString.c)
 *     VmProxyIsSubString @ 0x1C0054EB4 (VmProxyIsSubString.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, char **a5)
{
  char **v5; // rdi
  int IsSubString; // esi
  __int64 v10; // r12
  char *DeviceExtension; // rdi
  unsigned int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  bool v15; // zf
  bool v16; // r14
  int DeviceLocationString; // eax
  PVOID v18; // rbx
  __int64 v19; // r15
  __int64 v20; // rdx
  signed __int64 v21; // rbx
  _BYTE *v22; // rsi
  unsigned int v23; // r8d
  _BYTE *v24; // rdx
  char v25; // al
  __int16 v26; // ax
  char v27; // al
  __int64 v28; // rcx
  void *v29; // rcx
  _QWORD *v30; // rcx
  int v32; // eax
  int v33; // r8d
  int v34; // r9d
  char v35; // al
  char v36; // al
  __int64 v37; // rcx
  ULONG v38; // r8d
  ULONG v39; // edx
  char v40; // cl
  __int64 v41; // r14
  __int64 v42; // rcx
  unsigned int HardwarePowerState; // ebx
  __int128 *v44; // rbx
  __int64 v45; // xmm0_8
  __int64 v46; // xmm0_8
  _DWORD *v47; // rcx
  __int128 v48; // xmm0
  int v49; // eax
  __int64 v50; // rcx
  char v51; // al
  int v52; // r8d
  int v53; // r9d
  int v54; // r8d
  int v55; // r9d
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  char Buffer; // [rsp+40h] [rbp-C0h] BYREF
  char v58; // [rsp+41h] [rbp-BFh] BYREF
  char v59[2]; // [rsp+42h] [rbp-BEh] BYREF
  _WORD v60[2]; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v61; // [rsp+48h] [rbp-B8h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  __int64 v66; // [rsp+70h] [rbp-90h] BYREF
  char **v67; // [rsp+78h] [rbp-88h]
  _UNICODE_STRING ValueName; // [rsp+80h] [rbp-80h] BYREF
  __int64 v69; // [rsp+90h] [rbp-70h]
  __int64 v70; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v74; // [rsp+E8h] [rbp-18h]
  _DWORD v75[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v76; // [rsp+F8h] [rbp-8h]
  char v77; // [rsp+F9h] [rbp-7h]
  char v78; // [rsp+FAh] [rbp-6h]
  _BYTE v79[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v80; // [rsp+108h] [rbp+8h]
  char v81[4]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v82; // [rsp+114h] [rbp+14h]
  int v83; // [rsp+11Ch] [rbp+1Ch]
  __int16 v84; // [rsp+120h] [rbp+20h]
  __int64 v85; // [rsp+128h] [rbp+28h]
  signed __int64 SystemInformation[4]; // [rsp+130h] [rbp+30h] BYREF
  __int64 Data; // [rsp+150h] [rbp+50h] BYREF
  int v88; // [rsp+158h] [rbp+58h]
  __int16 v89; // [rsp+15Ch] [rbp+5Ch]
  __int64 v90; // [rsp+15Eh] [rbp+5Eh]
  __int16 v91; // [rsp+166h] [rbp+66h]
  _BYTE v92[260]; // [rsp+168h] [rbp+68h] BYREF
  int v93; // [rsp+26Ch] [rbp+16Ch]
  _BYTE v94[96]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v95[272]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wchar_t v96[16]; // [rsp+3E0h] [rbp+2E0h] BYREF
  wchar_t pszDest[32]; // [rsp+400h] [rbp+300h] BYREF

  v5 = a5;
  v67 = a5;
  v69 = a3;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  IsSubString = IoCreateDevice(
                  *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 216) + 8LL),
                  0x610u,
                  &DestinationString,
                  0x22u,
                  0,
                  0,
                  &DeviceObject);
  if ( IsSubString < 0 )
  {
LABEL_46:
    if ( DeviceObject )
      IoDeleteDevice(DeviceObject);
    *v5 = 0LL;
    return (unsigned int)IsSubString;
  }
  v10 = 2LL;
  v75[0] = 2;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  DeviceExtension[1338] &= 0xF0u;
  *((_WORD *)DeviceExtension + 668) = 100;
  *(_DWORD *)DeviceExtension = 1147757392;
  *((_DWORD *)DeviceExtension + 378) = 100000;
  *((_DWORD *)DeviceExtension + 379) = 150000;
  *((_DWORD *)DeviceExtension + 380) = 100000;
  *((_DWORD *)DeviceExtension + 381) = 100000;
  *((_DWORD *)DeviceExtension + 382) = 100000;
  *((_DWORD *)DeviceExtension + 383) = 50000;
  *((_DWORD *)DeviceExtension + 384) = 500000;
  *((_DWORD *)DeviceExtension + 385) = 10000;
  v12 = *(_DWORD *)(a1 + 244);
  *((_DWORD *)DeviceExtension + 6) = v12;
  *((_DWORD *)DeviceExtension + 7) = a2;
  *((_QWORD *)DeviceExtension + 10) = a1;
  *((_QWORD *)DeviceExtension + 9) = *(_QWORD *)(a1 + 88);
  v75[1] = (unsigned __int16)(v12 >> 8);
  v76 = DeviceExtension[24];
  *(_DWORD *)(DeviceExtension + 58) = 458759;
  v78 = (a2 >> 5) & 7;
  *((_QWORD *)DeviceExtension + 188) = 0LL;
  v77 = a2 & 0x1F;
  if ( (int)VslQuerySecureDevice(v75, v79) >= 0 )
  {
    if ( v79[0] )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 180, 0x2000000000uLL);
      v15 = v79[1] == 0;
      *((_QWORD *)DeviceExtension + 193) = v80;
      if ( !v15 )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 180, 0x4000000000uLL);
    }
  }
  PciBus_PowerReference(a1, 9, v13, v14);
  IsSubString = 0;
  P = 0LL;
  v16 = 0;
  v66 = 0LL;
  if ( a4 && !DeviceExtension[44] )
  {
    DeviceLocationString = VmProxyGetDeviceLocationString(DeviceExtension, &P);
    v18 = P;
    IsSubString = DeviceLocationString;
    if ( DeviceLocationString >= 0 )
    {
      IsSubString = VmProxyIsSubString(a4, P, &v66);
      if ( IsSubString >= 0 )
        v16 = v66 != 0;
    }
    if ( v18 )
      ExFreePoolWithTag(v18, 0x42696350u);
  }
  if ( IsSubString < 0
    || (v19 = v69,
        v20 = v69,
        *((_QWORD *)DeviceExtension + 180) = *((_QWORD *)DeviceExtension + 180) & 0xFFFFFFFFFFFFFFF7uLL | (8 * !v16),
        IsSubString = PciProcessDeviceIdData((__int64)DeviceExtension, v20),
        IsSubString < 0)
    || (IsSubString = PciSaveCapabilityPointers(), IsSubString < 0) )
  {
LABEL_41:
    v29 = (void *)*((_QWORD *)DeviceExtension + 17);
    if ( v29 )
      ExpressDestroyPort(v29);
    v30 = (_QWORD *)*((_QWORD *)DeviceExtension + 16);
    if ( v30 )
      ExpressDestroyCompatibilityPort(v30);
    PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
    v5 = v67;
    goto LABEL_46;
  }
  if ( (*((_DWORD *)DeviceExtension + 360) & 0x4000000) != 0 )
    goto LABEL_37;
  if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
  {
    v21 = SystemInformation[0];
    v22 = v95;
    if ( (*(int (__fastcall **)(char *, _BYTE *))(*((_QWORD *)DeviceExtension + 183) + 8LL))(DeviceExtension, v95) < 0 )
      v22 = DeviceExtension + 160;
    v23 = 0;
    v24 = v22 + 4;
    do
    {
      v25 = *(v24 - 4);
      if ( v25 == 3
        || v25 == 7 && ((v26 = *((_WORD *)v24 - 1), (v26 & 0x200) != 0) || (v26 & 0x400) != 0 || (v26 & 0x800) != 0) )
      {
        if ( *(_QWORD *)v24 <= v21 && v21 <= *(_QWORD *)v24 + *((unsigned int *)v24 + 2) )
          goto LABEL_37;
      }
      ++v23;
      v24 += 20;
    }
    while ( v23 < 0xD );
  }
  v27 = DeviceExtension[37];
  if ( !v27 )
  {
    if ( DeviceExtension[38] != 1 )
      goto LABEL_38;
    goto LABEL_37;
  }
  if ( v27 == 3 )
  {
    if ( !DeviceExtension[38] )
LABEL_37:
      *((_QWORD *)DeviceExtension + 180) |= 0x4000000uLL;
  }
  else if ( v27 == 6 && PciBridgeOnVGAPath((__int64)DeviceExtension) )
  {
    goto LABEL_37;
  }
LABEL_38:
  IsSubString = PciGetHackFlagsFromEM((__int64)DeviceObject);
  if ( IsSubString < 0 )
    goto LABEL_41;
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v70);
  *((_QWORD *)DeviceExtension + 182) |= v70;
  PciMungeHackFlags();
  if ( PciDoNotEnumerate(v28) )
  {
    IsSubString = 0;
    goto LABEL_41;
  }
  *((_QWORD *)DeviceExtension + 8) = DeviceObject;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 180, 0x100uLL);
  IsSubString = 0;
  *(_QWORD *)(DeviceExtension + 4) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 178);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 179);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 3, 0x44696350u, 0, 0, 0x20u);
  KeInitializeTimer((PKTIMER)(DeviceExtension + 1208));
  KeInitializeDpc((PRKDPC)(DeviceExtension + 1272), (PKDEFERRED_ROUTINE)PciPowerDownDeviceTimerDpc, DeviceExtension);
  KeInitializeTimer((PKTIMER)(DeviceExtension + 1056));
  KeInitializeDpc((PRKDPC)(DeviceExtension + 1120), (PKDEFERRED_ROUTINE)PciPowerUpDeviceTimerDpc, DeviceExtension);
  PciApplyInitialHacks(DeviceExtension);
  if ( DeviceExtension[47] )
  {
    v32 = PciProcessPowerCapability(DeviceExtension);
    if ( v32 < 0 )
      IsSubString = v32;
  }
  PciProcessHtCapabilities((__int64)DeviceExtension);
  if ( IsSubString < 0 )
    goto LABEL_41;
  if ( *((_DWORD *)DeviceExtension + 258) == 1 )
  {
    PciBus_PowerReference(a1, 1, v33, v34);
    *((_QWORD *)DeviceExtension + 177) = MEMORY[0xFFFFF78000000008];
  }
  PciGetSaveRestoreData((__int64)DeviceExtension, (__int64)&v73);
  v35 = v73;
  if ( (v73 & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 180, 0x100000000uLL);
    v35 = v73;
  }
  if ( (v35 & 7) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 180, 0x400uLL);
  if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
  {
    PciReadDeviceConfig((__int64)DeviceExtension, v59, 0x18u, 1u);
    v36 = PciAreBusNumbersConfigured(
            *((_QWORD *)DeviceExtension + 10),
            (unsigned __int8)v59[0],
            (unsigned __int8)v74,
            HIBYTE(v74));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[56] && (v73 & 0x8000000000000LL) == 0 || !v36 )
    {
      v74 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 512) = v74;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 180, 2uLL);
    }
  }
  if ( PciIsExtendedConfigAvailable((__int64)DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 180, 0x10000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 180, 0xFFFFFFFFFFFEFFFFuLL);
  if ( DeviceExtension[37] == 1 && DeviceExtension[38] == 1 && (DeviceExtension[39] & 5) != 5 )
  {
    DeviceExtension[45] = 0;
    *((_DWORD *)DeviceExtension + 210) = 0;
  }
  else
  {
    PciReadDeviceConfig((__int64)DeviceExtension, DeviceExtension + 45, 0x3Du, 1u);
    v15 = DeviceExtension[45] == 0;
    *((_DWORD *)DeviceExtension + 210) = 0;
    if ( !v15 )
    {
      v37 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 10) + 96LL);
      if ( !v37 || *(_BYTE *)(v37 + 12) != 2 )
      {
        v38 = *((_DWORD *)DeviceExtension + 7);
        v39 = *((_DWORD *)DeviceExtension + 6);
        Buffer = 0;
        if ( HalGetBusDataByOffset(PCIConfiguration, v39, v38, &Buffer, 0x3Cu, 1u) == 1 )
        {
          v40 = Buffer;
        }
        else
        {
          v40 = DeviceExtension[1020];
          Buffer = v40;
        }
        if ( (unsigned __int8)(v40 - 1) <= 0xFDu )
        {
          *((_DWORD *)DeviceExtension + 210) = 1;
          DeviceExtension[844] = v40;
        }
      }
    }
  }
  v58 = 1;
  IsSubString = PciProcessInitialConfig((__int64)DeviceExtension, (__int64 *)v19, &v73, &v58);
  if ( IsSubString < 0 )
    goto LABEL_41;
  v41 = *((_QWORD *)DeviceExtension + 19);
  if ( DeviceExtension[56] )
  {
    if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 9) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      if ( (int)ExpressProcessNewPort(DeviceExtension) < 0 )
        DeviceExtension[56] = 0;
    }
    else
    {
      ExpressInitializeNewCompatibilityPort(DeviceExtension);
    }
  }
  if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 && (*((_QWORD *)DeviceExtension + 180) & 0x400000000LL) != 0 )
  {
    v42 = *((_QWORD *)DeviceExtension + 10);
    if ( (*(_DWORD *)(v42 + 648) & 1) != 0 )
    {
      DeviceExtension[1018] = *(_BYTE *)(v42 + 656);
      DeviceExtension[1019] = *(_BYTE *)(v42 + 657);
      if ( *(_BYTE *)(v42 + 659) )
        *((_WORD *)DeviceExtension + 508) |= 0x40u;
      else
        *((_WORD *)DeviceExtension + 508) &= ~0x40u;
      if ( *(_BYTE *)(v42 + 658) )
        *((_WORD *)DeviceExtension + 508) |= 0x100u;
      else
        *((_WORD *)DeviceExtension + 508) &= ~0x100u;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 180, 1uLL);
    }
  }
  if ( DeviceExtension[47] )
  {
    HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
    if ( HardwarePowerState != 1 )
    {
      IsSubString = PciSetHardwarePowerStatePassive(DeviceExtension, 1LL);
      if ( IsSubString < 0 )
        goto LABEL_41;
      if ( !DeviceExtension[44]
        && *((_WORD *)DeviceExtension + 16) == 0x8086
        && DeviceExtension[37] == 12
        && DeviceExtension[38] == 3
        && DeviceExtension[39] == 48 )
      {
        PciReadDeviceConfig((__int64)DeviceExtension, v60, 4u, 2u);
        v61 = v60[0] | 4;
        PciWriteDeviceConfig((__int64)DeviceExtension, (__int64)&v61, 4u, 2);
        PciWriteDeviceConfig((__int64)DeviceExtension, (__int64)v60, 4u, 2);
      }
    }
  }
  else
  {
    HardwarePowerState = 1;
  }
  if ( (DeviceExtension[1456] & 0x10) == 0 )
  {
    IsSubString = PciDeviceCallCritical(
                    (ULONG_PTR)DeviceExtension,
                    (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR))PciProbeForRequirements,
                    0LL);
    if ( IsSubString < 0 )
      goto LABEL_41;
    IsSubString = PciGetInterruptRequirement((__int64)DeviceExtension, (__int64)(DeviceExtension + 944));
    if ( IsSubString < 0 )
      goto LABEL_41;
  }
  if ( DeviceExtension[55] && (*((_QWORD *)DeviceExtension + 182) & 0x20000000000LL) != 0 )
    PciProgramHtMsiMapCapability((__int64)DeviceExtension);
  if ( DeviceExtension[53] )
    PciMaskMsiXInterrupt((__int64)DeviceExtension);
  if ( DeviceExtension[52] )
    PciMaskMsiInterrupt((__int64)DeviceExtension);
  if ( HardwarePowerState != 1 )
  {
    IsSubString = PciSetHardwarePowerStatePassive(DeviceExtension, HardwarePowerState);
    if ( IsSubString < 0 )
      goto LABEL_41;
  }
  v44 = (__int128 *)(DeviceExtension + 160);
  (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 183) + 8LL))(
    DeviceExtension,
    DeviceExtension + 160);
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v41 )
  {
    if ( *((_QWORD *)DeviceExtension + 19) )
    {
      v45 = *(_QWORD *)v19;
      v83 = *(_DWORD *)(v19 + 8);
      v84 = *(_WORD *)(v19 + 12);
      v82 = v45;
      v85 = *((_QWORD *)DeviceExtension + 19);
      IsSubString = PciSaveSlotInformation((int)DeviceExtension, (int)L"SlotPersistentInfo", 38, 0, 0x20u, v81);
      if ( IsSubString < 0 )
        goto LABEL_41;
    }
  }
  if ( v58 )
  {
    v90 = *((_QWORD *)DeviceExtension + 127);
    v46 = *(_QWORD *)v19;
    v91 = *((_WORD *)DeviceExtension + 512);
    v88 = *(_DWORD *)(v19 + 8);
    v89 = *(_WORD *)(v19 + 12);
    Data = v46;
    if ( (*((_DWORD *)DeviceExtension + 364) & 0x800LL) != 0 )
    {
      memset(v92, 0, sizeof(v92));
    }
    else
    {
      v47 = v92;
      do
      {
        v47 += 32;
        v48 = *v44;
        v44 += 8;
        *((_OWORD *)v47 - 8) = v48;
        *((_OWORD *)v47 - 7) = *(v44 - 7);
        *((_OWORD *)v47 - 6) = *(v44 - 6);
        *((_OWORD *)v47 - 5) = *(v44 - 5);
        *((_OWORD *)v47 - 4) = *(v44 - 4);
        *((_OWORD *)v47 - 3) = *(v44 - 3);
        *((_OWORD *)v47 - 2) = *(v44 - 2);
        *((_OWORD *)v47 - 1) = *(v44 - 1);
        --v10;
      }
      while ( v10 );
      *v47 = *(_DWORD *)v44;
    }
    v93 = 0;
    if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
    {
      IsSubString = PciDeviceRequirementsToBridgeRequirements(
                      (__int64)DeviceExtension,
                      (__int64)(DeviceExtension + 424),
                      (__int64)v94);
      if ( IsSubString < 0 )
        goto LABEL_41;
      v49 = v93;
      if ( v94[64] )
      {
        v49 = v93 | 1;
        v93 |= 1u;
      }
      if ( v94[0] )
      {
        v49 |= 2u;
        v93 = v49;
      }
      if ( v94[32] )
        v93 = v49 | 4;
    }
    v50 = *((_QWORD *)DeviceExtension + 10);
    DeviceRegKey = 0LL;
    KeyHandle = 0LL;
    IsSubString = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v50 + 232), 1u, 0x20006u, &DeviceRegKey);
    if ( IsSubString >= 0 )
    {
      ValueName.Buffer = (wchar_t *)L"BiosConfig";
      ObjectAttributes.RootDirectory = DeviceRegKey;
      ObjectAttributes.ObjectName = &ValueName;
      *(_DWORD *)&ValueName.Length = 1441812;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      IsSubString = ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
      if ( IsSubString >= 0 )
      {
        if ( KeyHandle )
        {
          DeviceCharacteristics[0] = (*((_DWORD *)DeviceExtension + 7) >> 5) & 7;
          IsSubString = RtlStringCbPrintfW(
                          v96,
                          0x1CuLL,
                          L"DEV_%02x&FUN_%02x",
                          *((_DWORD *)DeviceExtension + 7) & 0x1F,
                          *(_QWORD *)DeviceCharacteristics);
          if ( IsSubString >= 0 )
          {
            RtlInitUnicodeString(&ValueName, (PCWSTR)v96);
            IsSubString = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, &Data, 0x120u);
          }
        }
      }
    }
    if ( DeviceRegKey )
      ZwClose(DeviceRegKey);
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( IsSubString < 0 )
      goto LABEL_41;
  }
  v51 = DeviceExtension[37];
  if ( v51 )
  {
    if ( v51 != 3 || DeviceExtension[38] )
      goto LABEL_154;
  }
  else if ( DeviceExtension[38] != 1 )
  {
    goto LABEL_154;
  }
  PciRegisterVideoAdapterBus((__int64)DeviceExtension);
LABEL_154:
  if ( PciIsThunderboltDevice(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 180, 0x8000000000uLL);
  PciBus_PowerReference(a1, 0, v52, v53);
  PciBus_PowerReference(a1, 4, v54, v55);
  DeviceObject->Flags &= ~0x80u;
  if ( !*((_QWORD *)DeviceExtension + 188)
    && (DeviceExtension[1440] & 4) != 0
    && !DeviceExtension[44]
    && DeviceExtension[47] )
  {
    KdRegisterPowerHandler(PciDebugDevicePowerCallback, DeviceExtension);
  }
  *v67 = DeviceExtension;
  PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
  return 0LL;
}
