/*
 * XREFs of PciProcessNewDevice @ 0x1C0033490
 * Callers:
 *     PciScanBus @ 0x1C00328E0 (PciScanBus.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0003570 (PciDeviceCallCritical.c)
 *     PciGetSaveRestoreData @ 0x1C0003E00 (PciGetSaveRestoreData.c)
 *     PciDoNotEnumerate @ 0x1C0003F60 (PciDoNotEnumerate.c)
 *     PciProcessDeviceIdData @ 0x1C0003FF0 (PciProcessDeviceIdData.c)
 *     PciGetHackFlagsFromRegistry @ 0x1C00040A0 (PciGetHackFlagsFromRegistry.c)
 *     PciApplyHPX @ 0x1C00040F4 (PciApplyHPX.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     PciBus_PowerDereference @ 0x1C0005A80 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 *     RtlStringCbPrintfW @ 0x1C00060D0 (RtlStringCbPrintfW.c)
 *     PciGetHackFlagsFromEM @ 0x1C0008C70 (PciGetHackFlagsFromEM.c)
 *     PciMungeHackFlags @ 0x1C0008DF4 (PciMungeHackFlags.c)
 *     PciMaskMsiInterrupt @ 0x1C0008F60 (PciMaskMsiInterrupt.c)
 *     PciGetHardwarePowerState @ 0x1C0009450 (PciGetHardwarePowerState.c)
 *     PciRegisterVideoAdapterBus @ 0x1C000964C (PciRegisterVideoAdapterBus.c)
 *     PciBridgeOnVGAPath @ 0x1C0009DDC (PciBridgeOnVGAPath.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C0015B40 (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1C0015B64 (ExpressDestroyPort.c)
 *     PciMaskMsiXInterrupt @ 0x1C001777C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0017AC0 (PciProgramHtMsiMapCapability.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C0030228 (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciGetInterruptRequirement @ 0x1C0030D90 (PciGetInterruptRequirement.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0030F40 (PciSetHardwarePowerStatePassive.c)
 *     PciIsExtendedConfigAvailable @ 0x1C00310C0 (PciIsExtendedConfigAvailable.c)
 *     PciProcessHtCapabilities @ 0x1C0031110 (PciProcessHtCapabilities.c)
 *     PciApplyInitialHacks @ 0x1C00311FC (PciApplyInitialHacks.c)
 *     PciProcessPowerCapability @ 0x1C00322B0 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C0032720 (PciSaveCapabilityPointers.c)
 *     PciProcessInitialConfig @ 0x1C0035320 (PciProcessInitialConfig.c)
 *     ExpressProcessNewPort @ 0x1C0040E9C (ExpressProcessNewPort.c)
 *     PciAreBusNumbersConfigured @ 0x1C0042E28 (PciAreBusNumbersConfigured.c)
 *     PciSaveSlotInformation @ 0x1C004CFB0 (PciSaveSlotInformation.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004E440 (ExpressInitializeNewCompatibilityPort.c)
 *     VmProxyGetDeviceLocationString @ 0x1C0052818 (VmProxyGetDeviceLocationString.c)
 *     VmProxyIsSubString @ 0x1C0052CE4 (VmProxyIsSubString.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, char **a5)
{
  char **v5; // rdi
  int IsSubString; // esi
  char *DeviceExtension; // rdi
  unsigned int v12; // ecx
  bool v13; // bl
  __int64 v14; // rcx
  _BYTE *v15; // rcx
  signed __int64 v16; // rbx
  _BYTE *v17; // rsi
  unsigned int v18; // r8d
  _BYTE *v19; // rdx
  char v20; // al
  char v21; // al
  __int64 v22; // rcx
  int v23; // eax
  char v24; // cl
  __int64 v25; // rcx
  ULONG v26; // r8d
  ULONG v27; // edx
  char v28; // cl
  bool v29; // r14
  int HardwarePowerState; // ebx
  __int128 *v31; // rbx
  __int64 v32; // xmm0_8
  _DWORD *v33; // rcx
  __int64 v34; // rax
  __int128 v35; // xmm0
  __int64 v36; // rcx
  char v37; // al
  char v39; // al
  int v40; // eax
  int DeviceLocationString; // eax
  PVOID v42; // r15
  __int16 v43; // ax
  __int64 v44; // rcx
  __int64 v45; // xmm0_8
  __int64 v46; // rcx
  _QWORD *v47; // rcx
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  char Buffer; // [rsp+40h] [rbp-C0h] BYREF
  char v50; // [rsp+41h] [rbp-BFh] BYREF
  char v51[6]; // [rsp+42h] [rbp-BEh] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE DeviceRegKey; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v56; // [rsp+68h] [rbp-98h] BYREF
  char **v57; // [rsp+70h] [rbp-90h]
  _UNICODE_STRING ValueName; // [rsp+78h] [rbp-88h] BYREF
  __int64 v59; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v62[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v63; // [rsp+D8h] [rbp-28h]
  _DWORD v64[2]; // [rsp+E0h] [rbp-20h] BYREF
  char v65; // [rsp+E8h] [rbp-18h]
  char v66; // [rsp+E9h] [rbp-17h]
  char v67; // [rsp+EAh] [rbp-16h]
  _BYTE v68[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v69; // [rsp+F8h] [rbp-8h]
  char v70[4]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v71; // [rsp+104h] [rbp+4h]
  int v72; // [rsp+10Ch] [rbp+Ch]
  __int16 v73; // [rsp+110h] [rbp+10h]
  __int64 v74; // [rsp+118h] [rbp+18h]
  signed __int64 SystemInformation[4]; // [rsp+120h] [rbp+20h] BYREF
  __int64 Data; // [rsp+140h] [rbp+40h] BYREF
  int v77; // [rsp+148h] [rbp+48h]
  __int16 v78; // [rsp+14Ch] [rbp+4Ch]
  __int64 v79; // [rsp+14Eh] [rbp+4Eh]
  __int16 v80; // [rsp+156h] [rbp+56h]
  _BYTE v81[260]; // [rsp+158h] [rbp+58h] BYREF
  int v82; // [rsp+25Ch] [rbp+15Ch]
  _BYTE v83[96]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v84[272]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t v85[16]; // [rsp+3D0h] [rbp+2D0h] BYREF
  wchar_t pszDest[32]; // [rsp+3F0h] [rbp+2F0h] BYREF

  v5 = a5;
  v57 = a5;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  IsSubString = IoCreateDevice(
                  *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 216) + 8LL),
                  0x608u,
                  &DestinationString,
                  0x22u,
                  0,
                  0,
                  &DeviceObject);
  if ( IsSubString >= 0 )
  {
    v64[0] = 2;
    DeviceExtension = (char *)DeviceObject->DeviceExtension;
    DeviceExtension[1338] &= 0xF0u;
    *((_WORD *)DeviceExtension + 668) = 100;
    *(_DWORD *)DeviceExtension = 1147757392;
    *((_DWORD *)DeviceExtension + 376) = 100000;
    *((_DWORD *)DeviceExtension + 377) = 150000;
    *((_DWORD *)DeviceExtension + 378) = 100000;
    *((_DWORD *)DeviceExtension + 379) = 100000;
    *((_DWORD *)DeviceExtension + 380) = 100000;
    *((_DWORD *)DeviceExtension + 381) = 50000;
    *((_DWORD *)DeviceExtension + 382) = 500000;
    v12 = *(_DWORD *)(a1 + 244);
    *((_DWORD *)DeviceExtension + 6) = v12;
    *((_DWORD *)DeviceExtension + 7) = a2;
    *((_QWORD *)DeviceExtension + 10) = a1;
    *((_QWORD *)DeviceExtension + 9) = *(_QWORD *)(a1 + 88);
    v64[1] = (unsigned __int16)(v12 >> 8);
    v65 = DeviceExtension[24];
    *(_DWORD *)(DeviceExtension + 58) = 458759;
    v67 = (a2 >> 5) & 7;
    *((_QWORD *)DeviceExtension + 187) = 0LL;
    v66 = a2 & 0x1F;
    if ( (int)VslQuerySecureDevice(v64, v68) >= 0 )
    {
      if ( v68[0] )
      {
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x2000000000uLL);
        *((_QWORD *)DeviceExtension + 192) = v69;
        if ( v68[1] )
          _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x4000000000uLL);
      }
    }
    PciBus_PowerReference(a1, 9);
    v13 = 0;
    P = 0LL;
    v56 = 0LL;
    IsSubString = 0;
    if ( a4 && !DeviceExtension[44] )
    {
      DeviceLocationString = VmProxyGetDeviceLocationString(DeviceExtension, &P);
      v42 = P;
      IsSubString = DeviceLocationString;
      if ( DeviceLocationString >= 0 )
      {
        IsSubString = VmProxyIsSubString(a4, P, &v56);
        if ( IsSubString >= 0 )
          v13 = v56 != 0;
      }
      if ( v42 )
        ExFreePoolWithTag(v42, 0x42696350u);
    }
    if ( IsSubString < 0 )
      goto LABEL_157;
    v14 = v13 ? 0LL : 8LL;
    *((_QWORD *)DeviceExtension + 179) = v14 | *((_QWORD *)DeviceExtension + 179) & 0xFFFFFFFFFFFFFFF7uLL;
    IsSubString = PciProcessDeviceIdData((__int64)DeviceExtension, a3);
    if ( IsSubString < 0 )
      goto LABEL_157;
    IsSubString = PciSaveCapabilityPointers(v15);
    if ( IsSubString < 0 )
      goto LABEL_157;
    if ( (*((_DWORD *)DeviceExtension + 358) & 0x4000000) != 0 )
      goto LABEL_99;
    if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
    {
      v16 = SystemInformation[0];
      v17 = v84;
      if ( (*(int (__fastcall **)(char *, _BYTE *))(*((_QWORD *)DeviceExtension + 182) + 8LL))(DeviceExtension, v84) < 0 )
        v17 = DeviceExtension + 160;
      v18 = 0;
      v19 = v17 + 4;
      do
      {
        v20 = *(v19 - 4);
        if ( v20 == 3
          || v20 == 7 && ((v43 = *((_WORD *)v19 - 1), (v43 & 0x200) != 0) || (v43 & 0x400) != 0 || (v43 & 0x800) != 0) )
        {
          if ( *(_QWORD *)v19 <= v16 && v16 <= *(_QWORD *)v19 + *((unsigned int *)v19 + 2) )
            goto LABEL_99;
        }
        ++v18;
        v19 += 20;
      }
      while ( v18 < 0xD );
    }
    v21 = DeviceExtension[37];
    if ( v21 == 6 )
    {
      if ( PciBridgeOnVGAPath((__int64)DeviceExtension) )
        *((_QWORD *)DeviceExtension + 179) |= 0x4000000uLL;
    }
    else if ( v21 )
    {
      if ( v21 == 3 && !DeviceExtension[38] )
        goto LABEL_99;
    }
    else if ( DeviceExtension[38] == 1 )
    {
LABEL_99:
      *((_QWORD *)DeviceExtension + 179) |= 0x4000000uLL;
    }
    IsSubString = PciGetHackFlagsFromEM((__int64)DeviceObject);
    if ( IsSubString >= 0 )
    {
      PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v59);
      *((_QWORD *)DeviceExtension + 181) |= v59;
      PciMungeHackFlags();
      if ( PciDoNotEnumerate(v22) )
      {
        IsSubString = 0;
      }
      else
      {
        *((_QWORD *)DeviceExtension + 8) = DeviceObject;
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x100uLL);
        IsSubString = 0;
        *(_QWORD *)(DeviceExtension + 4) = 0LL;
        KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 177);
        KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 178);
        IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 3, 0x44696350u, 0, 0, 0x20u);
        KeInitializeTimer((PKTIMER)(DeviceExtension + 1208));
        KeInitializeDpc(
          (PRKDPC)(DeviceExtension + 1272),
          (PKDEFERRED_ROUTINE)PciPowerDownDeviceTimerDpc,
          DeviceExtension);
        KeInitializeTimer((PKTIMER)(DeviceExtension + 1056));
        KeInitializeDpc((PRKDPC)(DeviceExtension + 1120), (PKDEFERRED_ROUTINE)PciPowerUpDeviceTimerDpc, DeviceExtension);
        PciApplyInitialHacks((__int64)DeviceExtension);
        if ( DeviceExtension[47] )
        {
          v23 = PciProcessPowerCapability((__int64)DeviceExtension);
          if ( v23 < 0 )
            IsSubString = v23;
        }
        PciProcessHtCapabilities((__int64)DeviceExtension);
        if ( IsSubString < 0 )
          goto LABEL_157;
        if ( *((_DWORD *)DeviceExtension + 258) == 1 )
          PciBus_PowerReference(a1, 1);
        PciGetSaveRestoreData((__int64)DeviceExtension, (__int64)v62);
        v24 = v62[0];
        if ( (v62[0] & 7) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x400uLL);
          v24 = v62[0];
        }
        if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
        {
          if ( (v24 & 4) == 0 )
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 0x100000000uLL);
          PciReadDeviceConfig((__int64)DeviceExtension, v51, 0x18u, 1u);
          v39 = PciAreBusNumbersConfigured(
                  *((_QWORD *)DeviceExtension + 10),
                  (unsigned __int8)v51[0],
                  (unsigned __int8)v63,
                  HIBYTE(v63));
          if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[56] && (v62[6] & 8) == 0 || !v39 )
          {
            v63 = 0;
          }
          else
          {
            *((_WORD *)DeviceExtension + 512) = v63;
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
          *((_DWORD *)DeviceExtension + 210) = 0;
          if ( DeviceExtension[45] )
          {
            v25 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 10) + 96LL);
            if ( !v25 || *(_BYTE *)(v25 + 12) != 2 )
            {
              v26 = *((_DWORD *)DeviceExtension + 7);
              v27 = *((_DWORD *)DeviceExtension + 6);
              Buffer = 0;
              if ( HalGetBusDataByOffset(PCIConfiguration, v27, v26, &Buffer, 0x3Cu, 1u) == 1 )
              {
                v28 = Buffer;
              }
              else
              {
                v28 = DeviceExtension[1020];
                Buffer = v28;
              }
              if ( (unsigned __int8)(v28 - 1) <= 0xFDu )
              {
                *((_DWORD *)DeviceExtension + 210) = 1;
                DeviceExtension[844] = v28;
              }
            }
          }
        }
        v50 = 1;
        IsSubString = PciProcessInitialConfig(DeviceExtension, a3, v62, &v50);
        if ( IsSubString < 0 )
          goto LABEL_157;
        v29 = *((_QWORD *)DeviceExtension + 19) != 0LL;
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
        if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 && (*((_QWORD *)DeviceExtension + 179) & 0x400000000LL) != 0 )
        {
          v44 = *((_QWORD *)DeviceExtension + 10);
          if ( (*(_DWORD *)(v44 + 616) & 1) != 0 )
          {
            DeviceExtension[1018] = *(_BYTE *)(v44 + 624);
            DeviceExtension[1019] = *(_BYTE *)(v44 + 625);
            if ( *(_BYTE *)(v44 + 627) )
              *((_WORD *)DeviceExtension + 508) |= 0x40u;
            else
              *((_WORD *)DeviceExtension + 508) &= ~0x40u;
            if ( *(_BYTE *)(v44 + 626) )
              *((_WORD *)DeviceExtension + 508) |= 0x100u;
            else
              *((_WORD *)DeviceExtension + 508) &= ~0x100u;
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 179, 1uLL);
          }
        }
        if ( DeviceExtension[47] )
        {
          HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
          if ( HardwarePowerState != 1 )
          {
            IsSubString = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, 1);
            if ( IsSubString < 0 )
              goto LABEL_157;
          }
        }
        else
        {
          HardwarePowerState = 1;
        }
        if ( (DeviceExtension[1448] & 0x10) != 0
          || (IsSubString = PciDeviceCallCritical(
                              (ULONG_PTR)DeviceExtension,
                              (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR))PciProbeForRequirements,
                              0LL),
              IsSubString >= 0)
          && (IsSubString = PciGetInterruptRequirement((__int64)DeviceExtension, (__int64)(DeviceExtension + 944)),
              IsSubString >= 0) )
        {
          if ( DeviceExtension[55] && (*((_QWORD *)DeviceExtension + 181) & 0x20000000000LL) != 0 )
            PciProgramHtMsiMapCapability((__int64)DeviceExtension);
          if ( DeviceExtension[53] )
            PciMaskMsiXInterrupt((__int64)DeviceExtension);
          if ( DeviceExtension[52] )
            PciMaskMsiInterrupt((__int64)DeviceExtension);
          if ( HardwarePowerState == 1
            || (IsSubString = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, HardwarePowerState),
                IsSubString >= 0) )
          {
            v31 = (__int128 *)(DeviceExtension + 160);
            (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 182) + 8LL))(
              DeviceExtension,
              DeviceExtension + 160);
            if ( (PciSystemWideHackFlags & 0x20000) != 0
              || v29
              || !*((_QWORD *)DeviceExtension + 19)
              || (v45 = *(_QWORD *)a3,
                  v72 = *(_DWORD *)(a3 + 8),
                  v73 = *(_WORD *)(a3 + 12),
                  v71 = v45,
                  v74 = *((_QWORD *)DeviceExtension + 19),
                  IsSubString = PciSaveSlotInformation(
                                  (int)DeviceExtension,
                                  (int)L"SlotPersistentInfo",
                                  38,
                                  0,
                                  0x20u,
                                  v70),
                  IsSubString >= 0) )
            {
              if ( !v50 )
              {
LABEL_74:
                v37 = DeviceExtension[37];
                if ( !v37 && DeviceExtension[38] == 1 || v37 == 3 && !DeviceExtension[38] )
                  PciRegisterVideoAdapterBus((__int64)DeviceExtension);
                PciBus_PowerReference(a1, 0);
                PciBus_PowerReference(a1, 4);
                DeviceObject->Flags &= ~0x80u;
                if ( !*((_QWORD *)DeviceExtension + 187) && (DeviceExtension[1432] & 4) != 0 && !DeviceExtension[44] )
                {
                  if ( DeviceExtension[47] )
                    KdRegisterPowerHandler(PciDebugDevicePowerCallback, DeviceExtension);
                }
                *v57 = DeviceExtension;
                PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
                return 0LL;
              }
              v79 = *((_QWORD *)DeviceExtension + 127);
              v32 = *(_QWORD *)a3;
              v80 = *((_WORD *)DeviceExtension + 512);
              v77 = *(_DWORD *)(a3 + 8);
              v78 = *(_WORD *)(a3 + 12);
              Data = v32;
              if ( (*((_DWORD *)DeviceExtension + 362) & 0x800LL) != 0 )
              {
                memset(v81, 0, sizeof(v81));
              }
              else
              {
                v33 = v81;
                v34 = 2LL;
                do
                {
                  v33 += 32;
                  v35 = *v31;
                  v31 += 8;
                  *((_OWORD *)v33 - 8) = v35;
                  *((_OWORD *)v33 - 7) = *(v31 - 7);
                  *((_OWORD *)v33 - 6) = *(v31 - 6);
                  *((_OWORD *)v33 - 5) = *(v31 - 5);
                  *((_OWORD *)v33 - 4) = *(v31 - 4);
                  *((_OWORD *)v33 - 3) = *(v31 - 3);
                  *((_OWORD *)v33 - 2) = *(v31 - 2);
                  *((_OWORD *)v33 - 1) = *(v31 - 1);
                  --v34;
                }
                while ( v34 );
                *v33 = *(_DWORD *)v31;
              }
              v82 = 0;
              if ( (unsigned __int8)(DeviceExtension[44] - 1) > 1u )
                goto LABEL_64;
              IsSubString = PciDeviceRequirementsToBridgeRequirements(
                              (__int64)DeviceExtension,
                              (__int64)(DeviceExtension + 424),
                              (__int64)v83);
              if ( IsSubString >= 0 )
              {
                v40 = v82;
                if ( v83[64] )
                {
                  v40 = v82 | 1;
                  v82 |= 1u;
                }
                if ( v83[0] )
                {
                  v40 |= 2u;
                  v82 = v40;
                }
                if ( v83[32] )
                  v82 = v40 | 4;
LABEL_64:
                v36 = *((_QWORD *)DeviceExtension + 10);
                DeviceRegKey = 0LL;
                KeyHandle = 0LL;
                IsSubString = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v36 + 232), 1u, 0x20006u, &DeviceRegKey);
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
                                      v85,
                                      0x1CuLL,
                                      L"DEV_%02x&FUN_%02x",
                                      *((_DWORD *)DeviceExtension + 7) & 0x1F,
                                      *(_QWORD *)DeviceCharacteristics);
                      if ( IsSubString >= 0 )
                      {
                        RtlInitUnicodeString(&ValueName, (PCWSTR)v85);
                        IsSubString = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, &Data, 0x120u);
                      }
                    }
                  }
                }
                if ( DeviceRegKey )
                  ZwClose(DeviceRegKey);
                if ( KeyHandle )
                  ZwClose(KeyHandle);
                if ( IsSubString >= 0 )
                  goto LABEL_74;
              }
            }
          }
        }
      }
    }
LABEL_157:
    v46 = *((_QWORD *)DeviceExtension + 17);
    if ( v46 )
      ExpressDestroyPort(v46);
    v47 = (_QWORD *)*((_QWORD *)DeviceExtension + 16);
    if ( v47 )
      ExpressDestroyCompatibilityPort(v47);
    PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
    v5 = v57;
  }
  if ( DeviceObject )
    IoDeleteDevice(DeviceObject);
  *v5 = 0LL;
  return (unsigned int)IsSubString;
}
