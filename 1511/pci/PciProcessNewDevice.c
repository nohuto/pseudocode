/*
 * XREFs of PciProcessNewDevice @ 0x1C0031300
 * Callers:
 *     PciScanBus @ 0x1C002FAD0 (PciScanBus.c)
 * Callees:
 *     PciApplyHPX @ 0x1C000262C (PciApplyHPX.c)
 *     PciProbeForRequirements @ 0x1C0002C20 (PciProbeForRequirements.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     PciBus_PowerDereference @ 0x1C0004D10 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0004DB0 (PciBus_PowerReference.c)
 *     RtlStringCbPrintfW @ 0x1C0004F50 (RtlStringCbPrintfW.c)
 *     PciGetSaveRestoreData @ 0x1C0005050 (PciGetSaveRestoreData.c)
 *     PciDoNotEnumerate @ 0x1C00051AC (PciDoNotEnumerate.c)
 *     PciMungeHackFlags @ 0x1C0005230 (PciMungeHackFlags.c)
 *     PciGetHackFlagsFromRegistry @ 0x1C000538C (PciGetHackFlagsFromRegistry.c)
 *     PciGetHackFlagsFromEM @ 0x1C00053E0 (PciGetHackFlagsFromEM.c)
 *     PciProcessDeviceIdData @ 0x1C0005560 (PciProcessDeviceIdData.c)
 *     PciGetHardwarePowerState @ 0x1C000560C (PciGetHardwarePowerState.c)
 *     PciMaskMsiInterrupt @ 0x1C0007C70 (PciMaskMsiInterrupt.c)
 *     PciRegisterVideoAdapterBus @ 0x1C0007F34 (PciRegisterVideoAdapterBus.c)
 *     PciBridgeOnVGAPath @ 0x1C0008424 (PciBridgeOnVGAPath.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C0014048 (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1C0014068 (ExpressDestroyPort.c)
 *     PciMaskMsiXInterrupt @ 0x1C0015B4C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0015E88 (PciProgramHtMsiMapCapability.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C002D8A0 (PciDeviceRequirementsToBridgeRequirements.c)
 *     ExpressProcessNewPort @ 0x1C002EBBC (ExpressProcessNewPort.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002F850 (PciSetHardwarePowerStatePassive.c)
 *     PciApplyInitialHacks @ 0x1C002F950 (PciApplyInitialHacks.c)
 *     PciProcessPowerCapability @ 0x1C0030430 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C0030860 (PciSaveCapabilityPointers.c)
 *     PciProcessInitialConfig @ 0x1C0031F70 (PciProcessInitialConfig.c)
 *     PciIsExtendedConfigAvailable @ 0x1C00345B8 (PciIsExtendedConfigAvailable.c)
 *     PciGetInterruptRequirement @ 0x1C0034680 (PciGetInterruptRequirement.c)
 *     PciAreBusNumbersConfigured @ 0x1C003EC7C (PciAreBusNumbersConfigured.c)
 *     PciApplyHPP @ 0x1C00494AC (PciApplyHPP.c)
 *     PciSaveSlotInformation @ 0x1C0049520 (PciSaveSlotInformation.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004A89C (ExpressInitializeNewCompatibilityPort.c)
 *     VmProxyGetDeviceLocationString @ 0x1C004E258 (VmProxyGetDeviceLocationString.c)
 *     VmProxyIsSubString @ 0x1C004E6F4 (VmProxyIsSubString.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, int a2, __int64 a3, __int64 a4, char **a5)
{
  char **v5; // rdi
  int IsSubString; // esi
  char *DeviceExtension; // rdi
  bool v12; // r14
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
  struct _KEVENT *v28; // rbx
  _LIST_ENTRY *Flink; // rcx
  int Blink_high; // edx
  char v31; // cl
  char v32; // al
  bool v33; // zf
  __int64 v34; // rcx
  ULONG v35; // r8d
  ULONG v36; // edx
  char v37; // cl
  bool v38; // r14
  int HardwarePowerState; // ebx
  __int64 v40; // rax
  __int128 *v41; // rbx
  __int64 v42; // xmm0_8
  __int64 v43; // xmm0_8
  _DWORD *v44; // rcx
  __int64 v45; // rax
  __int128 v46; // xmm0
  int v47; // eax
  __int64 v48; // rcx
  char v49; // al
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  char Buffer; // [rsp+40h] [rbp-C0h] BYREF
  char v52; // [rsp+41h] [rbp-BFh] BYREF
  char v53[6]; // [rsp+42h] [rbp-BEh] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE DeviceRegKey; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v58; // [rsp+68h] [rbp-98h] BYREF
  char **v59; // [rsp+70h] [rbp-90h]
  _UNICODE_STRING ValueName; // [rsp+78h] [rbp-88h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR Context[4]; // [rsp+90h] [rbp-70h] BYREF
  int v63; // [rsp+B0h] [rbp-50h]
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v66[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v67; // [rsp+100h] [rbp+0h]
  char v68[4]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v69; // [rsp+10Ch] [rbp+Ch]
  int v70; // [rsp+114h] [rbp+14h]
  __int16 v71; // [rsp+118h] [rbp+18h]
  __int64 v72; // [rsp+120h] [rbp+20h]
  signed __int64 SystemInformation[5]; // [rsp+128h] [rbp+28h] BYREF
  __int64 Data; // [rsp+150h] [rbp+50h] BYREF
  int v75; // [rsp+158h] [rbp+58h]
  __int16 v76; // [rsp+15Ch] [rbp+5Ch]
  __int64 v77; // [rsp+15Eh] [rbp+5Eh]
  __int16 v78; // [rsp+166h] [rbp+66h]
  _BYTE v79[260]; // [rsp+168h] [rbp+68h] BYREF
  int v80; // [rsp+26Ch] [rbp+16Ch]
  _BYTE v81[96]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v82[272]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wchar_t v83[16]; // [rsp+3E0h] [rbp+2E0h] BYREF
  wchar_t pszDest[32]; // [rsp+400h] [rbp+300h] BYREF

  v5 = a5;
  v59 = a5;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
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
  IsSubString = 0;
  P = 0LL;
  v12 = 0;
  v58 = 0LL;
  if ( a4 && !DeviceExtension[44] )
  {
    DeviceLocationString = VmProxyGetDeviceLocationString(DeviceExtension, &P);
    v14 = P;
    IsSubString = DeviceLocationString;
    if ( DeviceLocationString >= 0 )
    {
      IsSubString = VmProxyIsSubString(a4, P, &v58);
      if ( IsSubString >= 0 )
        v12 = v58 != 0;
    }
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0x42696350u);
      P = 0LL;
    }
  }
  if ( IsSubString < 0
    || (*((_QWORD *)DeviceExtension + 179) ^= (*((_DWORD *)DeviceExtension + 358) ^ (8 * !v12)) & 8,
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
    v5 = v59;
    goto LABEL_42;
  }
  if ( (*((_DWORD *)DeviceExtension + 358) & 0x4000000) != 0 )
    goto LABEL_33;
  if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
  {
    v16 = SystemInformation[0];
    v17 = v82;
    if ( (*(int (__fastcall **)(char *, _BYTE *))(*((_QWORD *)DeviceExtension + 182) + 8LL))(DeviceExtension, v82) < 0 )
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
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v61);
  *((_QWORD *)DeviceExtension + 181) |= v61;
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
  if ( (*((_DWORD *)DeviceExtension + 7) & 0xE0) != 0 )
  {
    v28 = (struct _KEVENT *)*((_QWORD *)DeviceExtension + 10);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v28[5], Executive, 0, 0, 0LL);
    Flink = v28[4].Header.WaitListHead.Flink;
    if ( Flink )
    {
      while ( 1 )
      {
        Blink_high = HIDWORD(Flink[1].Blink);
        if ( (Blink_high & 0xE0) == 0
          && (((unsigned __int8)Blink_high ^ (unsigned __int8)DeviceExtension[28]) & 0x1F) == 0 )
        {
          break;
        }
        Flink = Flink[5].Blink;
        if ( !Flink )
          goto LABEL_65;
      }
      if ( ((__int64)Flink[89].Blink & 0x4000LL) != 0 )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x4000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 179, 0xFFFFFFFFFFFFBFFFuLL);
      if ( ((__int64)Flink[89].Blink & 0x8000LL) != 0 )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x8000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 179, 0xFFFFFFFFFFFF7FFFuLL);
    }
LABEL_65:
    KeSetEvent(v28 + 5, 0, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    if ( DeviceExtension[54] )
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x4000uLL);
    if ( DeviceExtension[55] && (*((_DWORD *)DeviceExtension + 362) & 0x4000000) == 0 )
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x8000uLL);
  }
  if ( IsSubString < 0 )
    goto LABEL_37;
  if ( *((_DWORD *)DeviceExtension + 258) == 1 )
    PciBus_PowerReference(a1, 1);
  PciGetSaveRestoreData((__int64)DeviceExtension, (__int64)v66);
  v31 = v66[0];
  if ( (v66[0] & 7) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x400uLL);
    v31 = v66[0];
  }
  if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
  {
    if ( (v31 & 4) == 0 )
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x100000000uLL);
    PciReadDeviceConfig((__int64)DeviceExtension, v53, 0x18u, 1u);
    v32 = PciAreBusNumbersConfigured(
            *((_QWORD *)DeviceExtension + 10),
            (unsigned __int8)v53[0],
            (unsigned __int8)v67,
            HIBYTE(v67));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[56] && (v66[6] & 8) == 0 || !v32 )
    {
      v67 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 512) = v67;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 2uLL);
    }
  }
  if ( (unsigned __int8)PciIsExtendedConfigAvailable(DeviceExtension) )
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
    v33 = DeviceExtension[45] == 0;
    *((_DWORD *)DeviceExtension + 210) = 0;
    if ( !v33 )
    {
      v34 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 10) + 96LL);
      if ( !v34 || *(_BYTE *)(v34 + 12) != 2 )
      {
        v35 = *((_DWORD *)DeviceExtension + 7);
        v36 = *((_DWORD *)DeviceExtension + 6);
        Buffer = 0;
        if ( HalGetBusDataByOffset(PCIConfiguration, v36, v35, &Buffer, 0x3Cu, 1u) == 1 )
        {
          v37 = Buffer;
        }
        else
        {
          v37 = DeviceExtension[1020];
          Buffer = v37;
        }
        if ( (unsigned __int8)(v37 - 1) <= 0xFDu )
        {
          *((_DWORD *)DeviceExtension + 210) = 1;
          DeviceExtension[844] = v37;
        }
      }
    }
  }
  v52 = 1;
  IsSubString = PciProcessInitialConfig(DeviceExtension, a3, v66, &v52);
  if ( IsSubString < 0 )
    goto LABEL_37;
  v38 = *((_QWORD *)DeviceExtension + 19) != 0LL;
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
  if ( (*((_QWORD *)DeviceExtension + 179) & 0x400000000LL) != 0 && (int)PciApplyHPX((__int64)DeviceExtension) < 0 )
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
  v40 = *((_QWORD *)DeviceExtension + 181);
  if ( (v40 & 0x10) == 0 )
  {
    if ( (v40 & 0x2000000000LL) != 0 || (DeviceExtension[1432] & 4) != 0 )
    {
      Context[0] = 0x100000001LL;
      Context[1] = (ULONG_PTR)PciProbeForRequirements;
      Context[2] = (ULONG_PTR)DeviceExtension;
      Context[3] = 0LL;
      KeIpiGenericCall((PKIPI_BROADCAST_WORKER)PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
      IsSubString = v63;
    }
    else
    {
      IsSubString = PciProbeForRequirements((__int64)DeviceExtension);
    }
    if ( IsSubString < 0 )
      goto LABEL_37;
    IsSubString = PciGetInterruptRequirement(DeviceExtension, DeviceExtension + 944);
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
  v41 = (__int128 *)(DeviceExtension + 160);
  (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 182) + 8LL))(
    DeviceExtension,
    DeviceExtension + 160);
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v38 )
  {
    if ( *((_QWORD *)DeviceExtension + 19) )
    {
      v42 = *(_QWORD *)a3;
      v70 = *(_DWORD *)(a3 + 8);
      v71 = *(_WORD *)(a3 + 12);
      v69 = v42;
      v72 = *((_QWORD *)DeviceExtension + 19);
      IsSubString = PciSaveSlotInformation((int)DeviceExtension, (int)L"SlotPersistentInfo", 38, 0, 0x20u, v68);
      if ( IsSubString < 0 )
        goto LABEL_37;
    }
  }
  if ( v52 )
  {
    v77 = *((_QWORD *)DeviceExtension + 127);
    v43 = *(_QWORD *)a3;
    v78 = *((_WORD *)DeviceExtension + 512);
    v75 = *(_DWORD *)(a3 + 8);
    v76 = *(_WORD *)(a3 + 12);
    Data = v43;
    if ( (*((_DWORD *)DeviceExtension + 362) & 0x800LL) != 0 )
    {
      memset(v79, 0, sizeof(v79));
    }
    else
    {
      v44 = v79;
      v45 = 2LL;
      do
      {
        v44 += 32;
        v46 = *v41;
        v41 += 8;
        *((_OWORD *)v44 - 8) = v46;
        *((_OWORD *)v44 - 7) = *(v41 - 7);
        *((_OWORD *)v44 - 6) = *(v41 - 6);
        *((_OWORD *)v44 - 5) = *(v41 - 5);
        *((_OWORD *)v44 - 4) = *(v41 - 4);
        *((_OWORD *)v44 - 3) = *(v41 - 3);
        *((_OWORD *)v44 - 2) = *(v41 - 2);
        *((_OWORD *)v44 - 1) = *(v41 - 1);
        --v45;
      }
      while ( v45 );
      *v44 = *(_DWORD *)v41;
    }
    v80 = 0;
    if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
    {
      IsSubString = PciDeviceRequirementsToBridgeRequirements(
                      (__int64)DeviceExtension,
                      (__int64)(DeviceExtension + 424),
                      (__int64)v81);
      if ( IsSubString < 0 )
        goto LABEL_37;
      v47 = v80;
      if ( v81[64] )
      {
        v47 = v80 | 1;
        v80 |= 1u;
      }
      if ( v81[0] )
      {
        v47 |= 2u;
        v80 = v47;
      }
      if ( v81[32] )
        v80 = v47 | 4;
    }
    v48 = *((_QWORD *)DeviceExtension + 10);
    DeviceRegKey = 0LL;
    KeyHandle = 0LL;
    IsSubString = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v48 + 232), 1u, 0x20006u, &DeviceRegKey);
    if ( IsSubString >= 0 )
    {
      ValueName.Buffer = L"BiosConfig";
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
                          v83,
                          0x1CuLL,
                          L"DEV_%02x&FUN_%02x",
                          *((_DWORD *)DeviceExtension + 7) & 0x1F,
                          *(_QWORD *)DeviceCharacteristics);
          if ( IsSubString >= 0 )
          {
            RtlInitUnicodeString(&ValueName, (PCWSTR)v83);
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
  v49 = DeviceExtension[37];
  if ( !v49 && DeviceExtension[38] == 1 || v49 == 3 && !DeviceExtension[38] )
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
  *v59 = DeviceExtension;
  PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
  return 0LL;
}
