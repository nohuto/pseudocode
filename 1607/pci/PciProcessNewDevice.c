/*
 * XREFs of PciProcessNewDevice @ 0x1C00305A0
 * Callers:
 *     PciScanBus @ 0x1C002EDB0 (PciScanBus.c)
 * Callees:
 *     PciApplyHPX @ 0x1C0002D8C (PciApplyHPX.c)
 *     PciProbeForRequirements @ 0x1C00038A0 (PciProbeForRequirements.c)
 *     PciProcessDeviceIdData @ 0x1C0004000 (PciProcessDeviceIdData.c)
 *     PciGetHackFlagsFromEM @ 0x1C00040B0 (PciGetHackFlagsFromEM.c)
 *     PciGetHackFlagsFromRegistry @ 0x1C000422C (PciGetHackFlagsFromRegistry.c)
 *     PciMungeHackFlags @ 0x1C000427C (PciMungeHackFlags.c)
 *     PciDoNotEnumerate @ 0x1C00043D8 (PciDoNotEnumerate.c)
 *     PciGetSaveRestoreData @ 0x1C0004460 (PciGetSaveRestoreData.c)
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     PciBus_PowerDereference @ 0x1C00060F0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0006190 (PciBus_PowerReference.c)
 *     RtlStringCbPrintfW @ 0x1C00066B0 (RtlStringCbPrintfW.c)
 *     PciRegisterVideoAdapterBus @ 0x1C0007D58 (PciRegisterVideoAdapterBus.c)
 *     PciMaskMsiInterrupt @ 0x1C00080C0 (PciMaskMsiInterrupt.c)
 *     PciGetHardwarePowerState @ 0x1C0008358 (PciGetHardwarePowerState.c)
 *     PciBridgeOnVGAPath @ 0x1C00087EC (PciBridgeOnVGAPath.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C001429C (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1C00142BC (ExpressDestroyPort.c)
 *     PciMaskMsiXInterrupt @ 0x1C0015E20 (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0016158 (PciProgramHtMsiMapCapability.c)
 *     ExpressProcessNewPort @ 0x1C002E5E0 (ExpressProcessNewPort.c)
 *     PciGetInterruptRequirement @ 0x1C002E7D0 (PciGetInterruptRequirement.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E970 (PciSetHardwarePowerStatePassive.c)
 *     PciIsExtendedConfigAvailable @ 0x1C002EAE8 (PciIsExtendedConfigAvailable.c)
 *     PciProcessHtCapabilities @ 0x1C002EB30 (PciProcessHtCapabilities.c)
 *     PciApplyInitialHacks @ 0x1C002EC14 (PciApplyInitialHacks.c)
 *     PciProcessPowerCapability @ 0x1C002F720 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C002FB40 (PciSaveCapabilityPointers.c)
 *     PciProcessInitialConfig @ 0x1C00324E0 (PciProcessInitialConfig.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C0039108 (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciAreBusNumbersConfigured @ 0x1C003EFF8 (PciAreBusNumbersConfigured.c)
 *     PciApplyHPP @ 0x1C004A0AC (PciApplyHPP.c)
 *     PciSaveSlotInformation @ 0x1C004A134 (PciSaveSlotInformation.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004B4F8 (ExpressInitializeNewCompatibilityPort.c)
 *     VmProxyGetDeviceLocationString @ 0x1C004F128 (VmProxyGetDeviceLocationString.c)
 *     VmProxyIsSubString @ 0x1C004F5C4 (VmProxyIsSubString.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, int a2, __int64 a3, __int64 a4, char **a5)
{
  char **v5; // rdi
  bool v10; // r14
  int IsSubString; // esi
  char *DeviceExtension; // rdi
  int DeviceLocationString; // eax
  PVOID v14; // rbx
  _BYTE *v15; // rcx
  signed __int64 v16; // rbx
  _BYTE *v17; // rsi
  unsigned int v18; // r8d
  _BYTE *v19; // rdx
  char v20; // al
  __int16 v21; // ax
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rcx
  int v27; // eax
  char v28; // cl
  char v29; // al
  bool v30; // zf
  __int64 v31; // rcx
  ULONG v32; // r8d
  ULONG v33; // edx
  char v34; // cl
  bool v35; // r14
  int HardwarePowerState; // ebx
  __int64 v37; // rax
  __int128 *v38; // rbx
  __int64 v39; // xmm0_8
  __int64 v40; // xmm0_8
  _DWORD *v41; // rcx
  __int64 v42; // rax
  __int128 v43; // xmm0
  int v44; // eax
  __int64 v45; // rcx
  char v46; // al
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  char Buffer; // [rsp+40h] [rbp-C0h] BYREF
  char v49; // [rsp+41h] [rbp-BFh] BYREF
  char v50[6]; // [rsp+42h] [rbp-BEh] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+68h] [rbp-98h] BYREF
  char **v56; // [rsp+70h] [rbp-90h]
  _UNICODE_STRING ValueName; // [rsp+78h] [rbp-88h] BYREF
  __int64 v58; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR Context[4]; // [rsp+90h] [rbp-70h] BYREF
  int v60; // [rsp+B0h] [rbp-50h]
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v63[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v64; // [rsp+100h] [rbp+0h]
  char v65[4]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v66; // [rsp+10Ch] [rbp+Ch]
  int v67; // [rsp+114h] [rbp+14h]
  __int16 v68; // [rsp+118h] [rbp+18h]
  __int64 v69; // [rsp+120h] [rbp+20h]
  signed __int64 SystemInformation[5]; // [rsp+128h] [rbp+28h] BYREF
  __int64 Data; // [rsp+150h] [rbp+50h] BYREF
  int v72; // [rsp+158h] [rbp+58h]
  __int16 v73; // [rsp+15Ch] [rbp+5Ch]
  __int64 v74; // [rsp+15Eh] [rbp+5Eh]
  __int16 v75; // [rsp+166h] [rbp+66h]
  _BYTE v76[260]; // [rsp+168h] [rbp+68h] BYREF
  int v77; // [rsp+26Ch] [rbp+16Ch]
  _BYTE v78[96]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v79[272]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wchar_t v80[16]; // [rsp+3E0h] [rbp+2E0h] BYREF
  wchar_t pszDest[32]; // [rsp+400h] [rbp+300h] BYREF

  v5 = a5;
  v56 = a5;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  v10 = 0;
  IsSubString = IoCreateDevice(
                  *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 216) + 8LL),
                  0x600u,
                  &DestinationString,
                  0x22u,
                  0,
                  0,
                  &DeviceObject);
  if ( IsSubString < 0 )
  {
LABEL_42:
    if ( DeviceObject )
      IoDeleteDevice(DeviceObject);
    *v5 = 0LL;
    return (unsigned int)IsSubString;
  }
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  DeviceExtension[1338] &= 0xF0u;
  *(_DWORD *)DeviceExtension = 1147757392;
  *((_WORD *)DeviceExtension + 668) = 100;
  *((_DWORD *)DeviceExtension + 376) = 100000;
  *((_DWORD *)DeviceExtension + 377) = 150000;
  *((_DWORD *)DeviceExtension + 378) = 100000;
  *((_DWORD *)DeviceExtension + 379) = 100000;
  *((_DWORD *)DeviceExtension + 380) = 100000;
  *((_DWORD *)DeviceExtension + 381) = 50000;
  *((_DWORD *)DeviceExtension + 382) = 500000;
  *((_DWORD *)DeviceExtension + 6) = *(_DWORD *)(a1 + 244);
  *((_DWORD *)DeviceExtension + 7) = a2;
  *((_QWORD *)DeviceExtension + 10) = a1;
  *((_QWORD *)DeviceExtension + 9) = *(_QWORD *)(a1 + 88);
  *(_DWORD *)(DeviceExtension + 58) = 458759;
  *((_QWORD *)DeviceExtension + 187) = 0LL;
  PciBus_PowerReference(a1, 9);
  P = 0LL;
  IsSubString = 0;
  v55 = 0LL;
  if ( a4 && !DeviceExtension[44] )
  {
    DeviceLocationString = VmProxyGetDeviceLocationString(DeviceExtension, &P);
    v14 = P;
    IsSubString = DeviceLocationString;
    if ( DeviceLocationString >= 0 )
    {
      IsSubString = VmProxyIsSubString(a4, P, &v55);
      if ( IsSubString >= 0 )
        v10 = v55 != 0;
    }
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0x42696350u);
      P = 0LL;
    }
  }
  if ( IsSubString < 0
    || (*((_QWORD *)DeviceExtension + 179) ^= (*((_DWORD *)DeviceExtension + 358) ^ (8 * !v10)) & 8,
        IsSubString = PciProcessDeviceIdData((__int64)DeviceExtension, a3),
        IsSubString < 0)
    || (IsSubString = PciSaveCapabilityPointers(v15), IsSubString < 0) )
  {
LABEL_37:
    v24 = *((_QWORD *)DeviceExtension + 17);
    if ( v24 )
      ExpressDestroyPort(v24);
    v25 = (_QWORD *)*((_QWORD *)DeviceExtension + 16);
    if ( v25 )
      ExpressDestroyCompatibilityPort(v25);
    PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
    v5 = v56;
    goto LABEL_42;
  }
  if ( (*((_DWORD *)DeviceExtension + 358) & 0x4000000) != 0 )
    goto LABEL_33;
  if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
  {
    v16 = SystemInformation[0];
    v17 = v79;
    if ( (*(int (__fastcall **)(char *, _BYTE *))(*((_QWORD *)DeviceExtension + 182) + 8LL))(DeviceExtension, v79) < 0 )
      v17 = DeviceExtension + 160;
    v18 = 0;
    v19 = v17 + 4;
    do
    {
      v20 = *(v19 - 4);
      if ( v20 == 3
        || v20 == 7 && ((v21 = *((_WORD *)v19 - 1), (v21 & 0x200) != 0) || (v21 & 0x400) != 0 || (v21 & 0x800) != 0) )
      {
        if ( *(_QWORD *)v19 <= v16 && v16 <= *(_QWORD *)v19 + *((unsigned int *)v19 + 2) )
          goto LABEL_33;
      }
      ++v18;
      v19 += 20;
    }
    while ( v18 < 0xD );
  }
  v22 = DeviceExtension[37];
  if ( !v22 )
  {
    if ( DeviceExtension[38] != 1 )
      goto LABEL_34;
    goto LABEL_33;
  }
  if ( v22 == 3 )
  {
    if ( !DeviceExtension[38] )
LABEL_33:
      *((_QWORD *)DeviceExtension + 179) |= 0x4000000uLL;
  }
  else if ( v22 == 6 && PciBridgeOnVGAPath((__int64)DeviceExtension) )
  {
    goto LABEL_33;
  }
LABEL_34:
  IsSubString = PciGetHackFlagsFromEM((__int64)DeviceObject);
  if ( IsSubString < 0 )
    goto LABEL_37;
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v58);
  *((_QWORD *)DeviceExtension + 181) |= v58;
  PciMungeHackFlags();
  if ( PciDoNotEnumerate(v23) )
  {
    IsSubString = 0;
    goto LABEL_37;
  }
  *((_QWORD *)DeviceExtension + 8) = DeviceObject;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x100uLL);
  *(_QWORD *)(DeviceExtension + 4) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 177);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 178);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 3, 0x44696350u, 0, 0, 0x20u);
  KeInitializeTimer((PKTIMER)(DeviceExtension + 1208));
  KeInitializeDpc((PRKDPC)(DeviceExtension + 1272), (PKDEFERRED_ROUTINE)PciPowerDownDeviceTimerDpc, DeviceExtension);
  KeInitializeTimer((PKTIMER)(DeviceExtension + 1056));
  KeInitializeDpc((PRKDPC)(DeviceExtension + 1120), (PKDEFERRED_ROUTINE)PciPowerUpDeviceTimerDpc, DeviceExtension);
  PciApplyInitialHacks((__int64)DeviceExtension);
  IsSubString = 0;
  if ( DeviceExtension[47] )
  {
    v27 = PciProcessPowerCapability((__int64)DeviceExtension);
    if ( v27 < 0 )
      IsSubString = v27;
  }
  PciProcessHtCapabilities((__int64)DeviceExtension);
  if ( IsSubString < 0 )
    goto LABEL_37;
  if ( *((_DWORD *)DeviceExtension + 258) == 1 )
    PciBus_PowerReference(a1, 1);
  PciGetSaveRestoreData((__int64)DeviceExtension, (__int64)v63);
  v28 = v63[0];
  if ( (v63[0] & 7) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x400uLL);
    v28 = v63[0];
  }
  if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
  {
    if ( (v28 & 4) == 0 )
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x100000000uLL);
    PciReadDeviceConfig((__int64)DeviceExtension, v50, 0x18u, 1u);
    v29 = PciAreBusNumbersConfigured(
            *((_QWORD *)DeviceExtension + 10),
            (unsigned __int8)v50[0],
            (unsigned __int8)v64,
            HIBYTE(v64));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[56] && (v63[6] & 8) == 0 || !v29 )
    {
      v64 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 512) = v64;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 2uLL);
    }
  }
  if ( PciIsExtendedConfigAvailable((__int64)DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x10000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 179, 0xFFFFFFFFFFFEFFFFuLL);
  if ( DeviceExtension[37] == 1 && DeviceExtension[38] == 1 && (DeviceExtension[39] & 5) != 5 )
  {
    DeviceExtension[45] = 0;
    *((_DWORD *)DeviceExtension + 210) = 0;
  }
  else
  {
    PciReadDeviceConfig((__int64)DeviceExtension, DeviceExtension + 45, 0x3Du, 1u);
    v30 = DeviceExtension[45] == 0;
    *((_DWORD *)DeviceExtension + 210) = 0;
    if ( !v30 )
    {
      v31 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 10) + 96LL);
      if ( !v31 || *(_BYTE *)(v31 + 12) != 2 )
      {
        v32 = *((_DWORD *)DeviceExtension + 7);
        v33 = *((_DWORD *)DeviceExtension + 6);
        Buffer = 0;
        if ( HalGetBusDataByOffset(PCIConfiguration, v33, v32, &Buffer, 0x3Cu, 1u) == 1 )
        {
          v34 = Buffer;
        }
        else
        {
          v34 = DeviceExtension[1020];
          Buffer = v34;
        }
        if ( (unsigned __int8)(v34 - 1) <= 0xFDu )
        {
          *((_DWORD *)DeviceExtension + 210) = 1;
          DeviceExtension[844] = v34;
        }
      }
    }
  }
  v49 = 1;
  IsSubString = PciProcessInitialConfig(DeviceExtension, a3, v63, &v49);
  if ( IsSubString < 0 )
    goto LABEL_37;
  v35 = *((_QWORD *)DeviceExtension + 19) != 0LL;
  if ( DeviceExtension[56] )
  {
    if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 9) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      if ( (int)ExpressProcessNewPort((__int64)DeviceExtension) < 0 )
        DeviceExtension[56] = 0;
    }
    else
    {
      ExpressInitializeNewCompatibilityPort(DeviceExtension);
    }
  }
  if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 )
    PciApplyHPP(DeviceExtension);
  if ( DeviceExtension[47] )
  {
    HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
    if ( HardwarePowerState != 1 )
    {
      IsSubString = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, 1);
      if ( IsSubString < 0 )
        goto LABEL_37;
    }
  }
  else
  {
    HardwarePowerState = 1;
  }
  v37 = *((_QWORD *)DeviceExtension + 181);
  if ( (v37 & 0x10) == 0 )
  {
    if ( (v37 & 0x2000000000LL) != 0 || (DeviceExtension[1432] & 4) != 0 )
    {
      Context[0] = 0x100000001LL;
      Context[1] = (ULONG_PTR)PciProbeForRequirements;
      Context[2] = (ULONG_PTR)DeviceExtension;
      Context[3] = 0LL;
      KeIpiGenericCall((PKIPI_BROADCAST_WORKER)PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
      IsSubString = v60;
    }
    else
    {
      IsSubString = PciProbeForRequirements((__int64)DeviceExtension);
    }
    if ( IsSubString < 0 )
      goto LABEL_37;
    IsSubString = PciGetInterruptRequirement((__int64)DeviceExtension, (__int64)(DeviceExtension + 944));
    if ( IsSubString < 0 )
      goto LABEL_37;
  }
  if ( DeviceExtension[55] && (*((_QWORD *)DeviceExtension + 181) & 0x20000000000LL) != 0 )
    PciProgramHtMsiMapCapability((__int64)DeviceExtension);
  if ( DeviceExtension[53] )
    PciMaskMsiXInterrupt((__int64)DeviceExtension);
  if ( DeviceExtension[52] )
    PciMaskMsiInterrupt((__int64)DeviceExtension);
  if ( HardwarePowerState != 1 )
  {
    IsSubString = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, HardwarePowerState);
    if ( IsSubString < 0 )
      goto LABEL_37;
  }
  v38 = (__int128 *)(DeviceExtension + 160);
  (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 182) + 8LL))(
    DeviceExtension,
    DeviceExtension + 160);
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v35 )
  {
    if ( *((_QWORD *)DeviceExtension + 19) )
    {
      v39 = *(_QWORD *)a3;
      v67 = *(_DWORD *)(a3 + 8);
      v68 = *(_WORD *)(a3 + 12);
      v66 = v39;
      v69 = *((_QWORD *)DeviceExtension + 19);
      IsSubString = PciSaveSlotInformation((int)DeviceExtension, (int)L"SlotPersistentInfo", 38, 0, 0x20u, v65);
      if ( IsSubString < 0 )
        goto LABEL_37;
    }
  }
  if ( v49 )
  {
    v74 = *((_QWORD *)DeviceExtension + 127);
    v40 = *(_QWORD *)a3;
    v75 = *((_WORD *)DeviceExtension + 512);
    v72 = *(_DWORD *)(a3 + 8);
    v73 = *(_WORD *)(a3 + 12);
    Data = v40;
    if ( (*((_DWORD *)DeviceExtension + 362) & 0x800LL) != 0 )
    {
      memset(v76, 0, sizeof(v76));
    }
    else
    {
      v41 = v76;
      v42 = 2LL;
      do
      {
        v41 += 32;
        v43 = *v38;
        v38 += 8;
        *((_OWORD *)v41 - 8) = v43;
        *((_OWORD *)v41 - 7) = *(v38 - 7);
        *((_OWORD *)v41 - 6) = *(v38 - 6);
        *((_OWORD *)v41 - 5) = *(v38 - 5);
        *((_OWORD *)v41 - 4) = *(v38 - 4);
        *((_OWORD *)v41 - 3) = *(v38 - 3);
        *((_OWORD *)v41 - 2) = *(v38 - 2);
        *((_OWORD *)v41 - 1) = *(v38 - 1);
        --v42;
      }
      while ( v42 );
      *v41 = *(_DWORD *)v38;
    }
    v77 = 0;
    if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
    {
      IsSubString = PciDeviceRequirementsToBridgeRequirements(DeviceExtension, DeviceExtension + 424, v78);
      if ( IsSubString < 0 )
        goto LABEL_37;
      v44 = v77;
      if ( v78[64] )
      {
        v44 = v77 | 1;
        v77 |= 1u;
      }
      if ( v78[0] )
      {
        v44 |= 2u;
        v77 = v44;
      }
      if ( v78[32] )
        v77 = v44 | 4;
    }
    v45 = *((_QWORD *)DeviceExtension + 10);
    DeviceRegKey = 0LL;
    KeyHandle = 0LL;
    IsSubString = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v45 + 232), 1u, 0x20006u, &DeviceRegKey);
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
                          v80,
                          0x1CuLL,
                          L"DEV_%02x&FUN_%02x",
                          *((_DWORD *)DeviceExtension + 7) & 0x1F,
                          *(_QWORD *)DeviceCharacteristics);
          if ( IsSubString >= 0 )
          {
            RtlInitUnicodeString(&ValueName, (PCWSTR)v80);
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
      goto LABEL_37;
  }
  v46 = DeviceExtension[37];
  if ( !v46 && DeviceExtension[38] == 1 || v46 == 3 && !DeviceExtension[38] )
    PciRegisterVideoAdapterBus((__int64)DeviceExtension);
  PciBus_PowerReference(a1, 0);
  PciBus_PowerReference(a1, 4);
  DeviceObject->Flags &= ~0x80u;
  if ( !*((_QWORD *)DeviceExtension + 187)
    && (DeviceExtension[1432] & 4) != 0
    && !DeviceExtension[44]
    && DeviceExtension[47] )
  {
    KdRegisterPowerHandler(PciDebugDevicePowerCallback, DeviceExtension);
  }
  *v56 = DeviceExtension;
  PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
  return 0LL;
}
