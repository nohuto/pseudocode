/*
 * XREFs of USBPORT_StartDevice @ 0x1C00085E0
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x1C0006A88 (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     USBPORT_GetGlobalHacks @ 0x1C0006B80 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_SetRegistryKeyValueForPdo @ 0x1C0006D70 (USBPORT_SetRegistryKeyValueForPdo.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C0006E64 (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C0006EF4 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_QueryCapabilities @ 0x1C0006FF0 (USBPORT_QueryCapabilities.c)
 *     USBPORT_ComputeHcPowerStates @ 0x1C0007100 (USBPORT_ComputeHcPowerStates.c)
 *     MPf_PreStartController @ 0x1C0007174 (MPf_PreStartController.c)
 *     MPf_GetHcCapabilities @ 0x1C00071F8 (MPf_GetHcCapabilities.c)
 *     MPf_StartController @ 0x1C00072BC (MPf_StartController.c)
 *     USBPORT_RuntimePMRegister @ 0x1C00073D8 (USBPORT_RuntimePMRegister.c)
 *     USBPORT_MpInterrupts @ 0x1C0007728 (USBPORT_MpInterrupts.c)
 *     USBPORT_StartDM_Timer @ 0x1C0007884 (USBPORT_StartDM_Timer.c)
 *     USBPORT_GetHcFlavor @ 0x1C0007A00 (USBPORT_GetHcFlavor.c)
 *     USBPORT_SelectiveSuspendRegistry @ 0x1C0007B20 (USBPORT_SelectiveSuspendRegistry.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C0009120 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C0009278 (USBPORT_ReadWriteConfigSpace.c)
 *     USBPORT_XdpcEnableAll @ 0x1C000A8D0 (USBPORT_XdpcEnableAll.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C000A938 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000FCD0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x1C0016EA4 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C0019524 (USBPORT_AllocateControllerCommonBuffers.c)
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C00324E4 (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetHcFlavor_FromACPI @ 0x1C0032780 (USBPORT_GetHcFlavor_FromACPI.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C0032890 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_IsCompanionController @ 0x1C0032EF0 (USBPORT_IsCompanionController.c)
 */

__int64 __fastcall USBPORT_StartDevice(PDEVICE_OBJECT DeviceObject, unsigned int *a2)
{
  void *DeviceExtension; // rdx
  __int64 v5; // rcx
  unsigned int *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  void *v18; // rdx
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int16 *v23; // r15
  int v24; // eax
  void *v25; // rdx
  __int64 v26; // rcx
  unsigned __int16 *v27; // r12
  int v28; // eax
  void *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  void *v33; // rdx
  __int64 v34; // rcx
  unsigned __int8 v35; // r8
  unsigned int v36; // ecx
  unsigned int v37; // edx
  unsigned int HcFlavor; // eax
  __int16 v39; // dx
  int v40; // ecx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned int v45; // eax
  int v46; // eax
  __int64 v47; // r9
  void *v48; // r8
  __int64 v49; // rdx
  struct _DMA_ADAPTER *DmaAdapter; // rax
  KIRQL v51; // cl
  KAFFINITY v52; // rax
  NTSTATUS v53; // eax
  __int64 v54; // r8
  void *v55; // rdx
  __int64 v56; // rcx
  unsigned int started; // eax
  __int64 v58; // r15
  int v59; // eax
  void *v60; // r8
  __int64 v61; // rdx
  void *v62; // rdx
  __int64 v63; // rcx
  void *v64; // rdx
  __int64 v65; // rcx
  char v67; // al
  unsigned __int8 v68; // al
  unsigned __int8 v69; // al
  unsigned int HcFlavor_FromACPI; // eax
  _DWORD *v71; // r8
  __int64 v72; // r9
  void *v73; // rdx
  __int64 v74; // rcx
  void *v75; // rdx
  void *v76; // rdx
  __int64 v77; // rax
  _DEVICE_OBJECT *v78; // rcx
  struct _DMA_ADAPTER *v79; // rax
  PULONG ResultLength; // [rsp+20h] [rbp-E0h]
  unsigned int v81; // [rsp+44h] [rbp-BCh] BYREF
  int v82; // [rsp+48h] [rbp-B8h] BYREF
  int v83; // [rsp+4Ch] [rbp-B4h] BYREF
  int v84; // [rsp+50h] [rbp-B0h] BYREF
  int v85; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v86; // [rsp+58h] [rbp-A8h] BYREF
  int v87; // [rsp+5Ch] [rbp-A4h] BYREF
  int v88; // [rsp+60h] [rbp-A0h] BYREF
  int v89; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG v90; // [rsp+68h] [rbp-98h] BYREF
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+70h] [rbp-90h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+C0h] [rbp-40h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  v82 = 0;
  v90 = 0;
  v85 = 0;
  v81 = 0;
  v84 = 0;
  v87 = 0;
  v88 = 0;
  v83 = 0;
  v89 = 0;
  if ( *((_QWORD *)DeviceExtension + 5) )
  {
    v5 = *((_QWORD *)DeviceExtension + 5)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 6) & *((_DWORD *)DeviceExtension
                                                                                                + 8));
    *(_DWORD *)v5 = 1045713491;
    *(_QWORD *)(v5 + 8) = DeviceObject;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = (unsigned int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v6);
  v7 = v6[419] & 0x80;
  *((_QWORD *)v6 + 166) = 0LL;
  v6[419] = v7;
  v6[1314] = 0;
  *((_QWORD *)v6 + 138) = 0LL;
  *((_QWORD *)v6 + 139) = 0LL;
  v6[421] = 0;
  v6[423] = 1;
  v6[110] = 1;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  USBPORT_GetGlobalHacks(v8, (__int64)&v85, (__int64)&v84, (__int64)(v6 + 266), (__int64)&v87);
  v6[419] ^= (v6[419] ^ (v87 << 9)) & 0x200;
  if ( v85 )
    v6[335] = 3;
  if ( !v6[335] )
  {
    v9 = 2 - (unsigned int)USBPORT_SelectiveSuspendRegistry((__int64)DeviceObject);
    v6[335] = v9;
  }
  LOBYTE(v10) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v9, *((_QWORD *)v6 + 128), v10, L"CommonBuffer2GBLimit", 42, &v88, 4);
  v11 = *((_QWORD *)v6 + 128);
  v6[576] = v88 != 0;
  LOBYTE(v12) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v13, v11, v12, L"ForceHCResetOnResume", 42, &v83, 4);
  v14 = *((_QWORD *)v6 + 128);
  v6[1344] = v83 != 0;
  LOBYTE(v15) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v16, v14, v15, L"FastResumeEnable", 34, &v89, 4);
  v6[441] = v89 != 0;
  if ( *((_BYTE *)a2 + 68) )
  {
    v6[332] |= 0x20u;
    v82 = 1;
  }
  else
  {
    v82 = 0;
  }
  USBPORT_SetRegistryKeyValueForPdo(
    *((_DEVICE_OBJECT **)v6 + 128),
    v17,
    4u,
    (const WCHAR *)L"DetectedLegacyBIOS",
    (__int64)ResultLength,
    &v82,
    4u);
  v18 = DeviceObject->DeviceExtension;
  v19 = v6[330];
  if ( *((_QWORD *)v18 + 5) )
  {
    v20 = *((_QWORD *)v18 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v18 + 6) & *((_DWORD *)v18 + 8));
    *(_DWORD *)v20 = 1347383405;
    *(_QWORD *)(v20 + 8) = v19;
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_QWORD *)(v20 + 24) = *a2;
  }
  if ( USBPORT_IsEnumeratorEqual((__int64)v6, (const WCHAR *)L"URS") )
  {
    *((_BYTE *)v6 + 7144) = 1;
    LODWORD(v22) = USBPORT_GetUrsDeviceInfo(DeviceObject);
    if ( (int)v22 < 0 )
      goto LABEL_81;
  }
  if ( (v19 & 0x2000) != 0 )
    *((_BYTE *)v6 + 2096) = 1;
  if ( *((_BYTE *)v6 + 2096) )
  {
    memset(v6 + 344, 0, 0x40uLL);
    if ( !*((_BYTE *)v6 + 7144) )
    {
      LODWORD(v22) = USBPORT_GetAcpiDeviceInfo(DeviceObject);
      if ( (int)v22 < 0 )
        goto LABEL_81;
    }
    *((_QWORD *)a2 + 26) = *((_QWORD *)v6 + 189);
    a2[54] = v6[380];
    HcFlavor_FromACPI = USBPORT_GetHcFlavor_FromACPI(DeviceObject, *((_QWORD *)v6 + 189));
    v6[343] = HcFlavor_FromACPI;
    a2[1] = HcFlavor_FromACPI;
    if ( v6[343] - 4000 <= 1 )
      *((_BYTE *)v6 + 5776) = 1;
    v6[342] = -1;
    v27 = (unsigned __int16 *)v6 + 683;
    *((_WORD *)v6 + 682) = -1;
    *((_WORD *)v6 + 683) = -1;
    goto LABEL_112;
  }
  if ( !*((_BYTE *)v6 + 7144) )
  {
    LODWORD(v22) = USBPORT_QueryPciBusInterface(DeviceObject);
    if ( (int)v22 < 0 )
      goto LABEL_81;
  }
  v23 = (__int16 *)(v6 + 341);
  LOBYTE(v21) = 1;
  v24 = USBPORT_ReadWriteConfigSpace(DeviceObject, v21, v6 + 341, 0LL, 2);
  v25 = DeviceObject->DeviceExtension;
  LODWORD(v22) = v24;
  if ( *((_QWORD *)v25 + 5) )
  {
    v26 = *((_QWORD *)v25 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v25 + 6) & *((_DWORD *)v25 + 8));
    *(_DWORD *)v26 = 1684633159;
    *(_QWORD *)(v26 + 8) = (unsigned __int16)*v23;
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_QWORD *)(v26 + 24) = v24;
  }
  if ( v24 < 0 )
    goto LABEL_81;
  v27 = (unsigned __int16 *)v6 + 683;
  LOBYTE(v25) = 1;
  v28 = USBPORT_ReadWriteConfigSpace(DeviceObject, v25, (char *)v6 + 1366, 2LL, 2);
  v29 = DeviceObject->DeviceExtension;
  v22 = v28;
  if ( *((_QWORD *)v29 + 5) )
  {
    v30 = *((_QWORD *)v29 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v29 + 6) & *((_DWORD *)v29 + 8));
    *(_DWORD *)v30 = 1684628551;
    v31 = *v27;
    *(_QWORD *)(v30 + 16) = 0LL;
    *(_QWORD *)(v30 + 8) = v31;
    *(_QWORD *)(v30 + 24) = v22;
  }
  if ( (int)v22 < 0 )
    goto LABEL_81;
  LOBYTE(v29) = 1;
  v32 = USBPORT_ReadWriteConfigSpace(DeviceObject, v29, &v81, 8LL, 4);
  v33 = DeviceObject->DeviceExtension;
  LODWORD(v22) = v32;
  if ( *((_QWORD *)v33 + 5) )
  {
    v34 = *((_QWORD *)v33 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v33 + 6) & *((_DWORD *)v33 + 8));
    *(_DWORD *)v34 = 1986359879;
    *(_QWORD *)(v34 + 8) = v81;
    *(_QWORD *)(v34 + 16) = 0LL;
    *(_QWORD *)(v34 + 24) = v32;
  }
  if ( v32 < 0 )
    goto LABEL_81;
  v35 = v81;
  *((_BYTE *)v6 + 1368) = v81;
  v36 = HIBYTE(v81);
  *((_BYTE *)v6 + 1369) = HIBYTE(v81);
  v37 = HIWORD(v81);
  *((_BYTE *)v6 + 1370) = BYTE2(v81);
  *((_BYTE *)v6 + 1371) = BYTE1(v81);
  if ( (_BYTE)v36 != 12 || (_BYTE)v37 != 3 )
  {
    v6[343] = 0;
LABEL_112:
    v6[332] &= ~0x100u;
    goto LABEL_36;
  }
  HcFlavor = USBPORT_GetHcFlavor((__int64)DeviceObject, *v23, *v27, v35);
  v6[343] = HcFlavor;
  a2[1] = HcFlavor;
  if ( *((_BYTE *)v6 + 1369) == 12
    && *((_BYTE *)v6 + 1370) == 3
    && *((_BYTE *)v6 + 1371) < 0x20u
    && (int)USBPORT_IsCompanionController(DeviceObject) >= 0 )
  {
    v6[332] &= ~0x100u;
  }
  if ( v84 )
    v6[332] &= ~0x100u;
  v39 = *v23;
  if ( *v23 == 4318 && (*v27 == 60 || *v27 == 91 || *v27 == 104 || *v27 == 216 || *v27 == 232) )
    v6[576] = 1;
  if ( v39 == 4130 )
  {
    if ( *v27 != 30731 )
      goto LABEL_36;
    v67 = *((_BYTE *)v6 + 1368);
    if ( v67 != 17 && v67 != 20 )
    {
      v68 = v67 - 57;
      goto LABEL_104;
    }
LABEL_105:
    v6[332] |= 0x40000u;
    goto LABEL_36;
  }
  if ( v39 == 4098 && *v27 == 17285 )
  {
    v69 = *((_BYTE *)v6 + 1368);
    if ( v69 >= 0x39u )
    {
      if ( v69 > 0x3Au )
      {
        v68 = v69 - 64;
LABEL_104:
        if ( v68 > 1u )
          goto LABEL_36;
        goto LABEL_105;
      }
      goto LABEL_105;
    }
  }
LABEL_36:
  v40 = *(_DWORD *)(*((_QWORD *)v6 + 137) + 64LL);
  if ( (v6[330] & 0x10) != 0 )
    v40 = 448000;
  v6[290] = v40;
  USBPORT_XdpcEnableAll(DeviceObject);
  v41 = *((_QWORD *)v6 + 128);
  LOBYTE(v42) = 1;
  v86 = v6[290];
  USBPORT_GetRegistryKeyValueForPdo(v43, v41, v42, L"TotalBusBandwidth", 36, &v86, 4);
  if ( v86 != v6[290] )
    v6[290] = v86;
  if ( (v6[330] & 0x10) == 0 )
  {
    v71 = v6 + 291;
    v72 = 32LL;
    do
    {
      *v71++ = v6[290] - v6[290] / 0xA;
      --v72;
    }
    while ( v72 );
  }
  if ( *((_BYTE *)v6 + 2096) )
  {
    v6[336] = 0;
  }
  else if ( !*((_BYTE *)v6 + 7144) )
  {
    LODWORD(v22) = IoGetDeviceProperty(*((PDEVICE_OBJECT *)v6 + 128), DevicePropertyBusNumber, 4u, v6 + 336, &v90);
    if ( (int)v22 < 0 )
      goto LABEL_81;
  }
  LODWORD(v22) = USBPORT_QueryCapabilities((__int64)DeviceObject, v6 + 111);
  if ( (int)v22 < 0 )
    goto LABEL_81;
  if ( !*((_BYTE *)v6 + 2096) && !*((_BYTE *)v6 + 7144) )
  {
    v44 = v6[113];
    v6[337] = HIWORD(v6[113]);
    v6[338] = (unsigned __int16)v44;
  }
  v6[1498] = v6[336];
  *((_WORD *)v6 + 2998) = *((_WORD *)v6 + 674);
  *((_WORD *)v6 + 2999) = *((_WORD *)v6 + 676);
  *((_WORD *)v6 + 3000) = *((_WORD *)v6 + 682);
  *((_WORD *)v6 + 3001) = *v27;
  *((_QWORD *)v6 + 748) = DeviceObject;
  USBPORT_ComputeHcPowerStates(v44, (__int64)(v6 + 111), (__int64)(v6 + 426));
  if ( (v19 & 0x80u) != 0LL )
    v6[332] |= 2u;
  if ( (v19 & 0x20) != 0 )
    v6[335] = 4;
  if ( (v19 & 2) != 0 && (*a2 & 3) == 0 )
  {
    v73 = DeviceObject->DeviceExtension;
    LODWORD(v22) = -1073741670;
    if ( !*((_QWORD *)v73 + 5) )
      goto LABEL_81;
    v74 = *((_QWORD *)v73 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v73 + 6) & *((_DWORD *)v73 + 8));
    *(_DWORD *)v74 = 1196584814;
    goto LABEL_120;
  }
  if ( (v19 & 4) != 0 && (*a2 & 8) == 0 )
  {
    v75 = DeviceObject->DeviceExtension;
    LODWORD(v22) = -1073741670;
    if ( !*((_QWORD *)v75 + 5) )
      goto LABEL_81;
    v74 = *((_QWORD *)v75 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v75 + 6) & *((_DWORD *)v75 + 8));
    *(_DWORD *)v74 = 1296920430;
    goto LABEL_120;
  }
  if ( (v19 & 1) != 0 && (*a2 & 4) == 0 )
  {
    v76 = DeviceObject->DeviceExtension;
    LODWORD(v22) = -1073741670;
    if ( !*((_QWORD *)v76 + 5) )
      goto LABEL_81;
    v74 = *((_QWORD *)v76 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v76 + 6) & *((_DWORD *)v76 + 8));
    *(_DWORD *)v74 = 1363767150;
LABEL_120:
    *(_QWORD *)(v74 + 8) = 0LL;
    *(_QWORD *)(v74 + 16) = 0LL;
    *(_QWORD *)(v74 + 24) = 0LL;
    goto LABEL_81;
  }
  if ( (v19 & 0x100) != 0 )
  {
    v77 = *((_QWORD *)v6 + 137);
    *((_QWORD *)v6 + 266) = 0LL;
    *((_QWORD *)v6 + 268) = 0LL;
    *(_DWORD *)(v77 + 92) = 0;
LABEL_72:
    started = MPf_StartController((__int64)v6, (__int64)a2, 2);
    v58 = (int)started;
    v59 = USBPORT_MiniportStatus_TO_NtStatus(started);
    v60 = DeviceObject->DeviceExtension;
    LODWORD(v22) = v59;
    if ( *((_QWORD *)v60 + 5) )
    {
      v61 = *((_QWORD *)v60 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v60 + 6) & *((_DWORD *)v60 + 8));
      *(_DWORD *)v61 = 1414754413;
      *(_QWORD *)(v61 + 8) = v58;
      *(_QWORD *)(v61 + 16) = v59;
      *(_QWORD *)(v61 + 24) = 0LL;
    }
    if ( v59 >= 0 )
    {
      LODWORD(v22) = USBPORT_RuntimePMRegister(DeviceObject);
      if ( (int)v22 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v6 + 331, 1u);
        v62 = DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v62 + 5) )
        {
          v63 = *((_QWORD *)v62 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v62 + 6) & *((_DWORD *)v62 + 8));
          *(_DWORD *)v63 = 1364347237;
          *(_QWORD *)(v63 + 8) = v58;
          *(_QWORD *)(v63 + 16) = 0LL;
          *(_QWORD *)(v63 + 24) = 0LL;
        }
        if ( (*a2 & 4) != 0 )
          USBPORT_MpInterrupts((__int64)DeviceObject, 1);
        USBPORT_StartDM_Timer((__int64)DeviceObject);
        v6[332] |= 0x800u;
        USBPORT_Core_IncIoRequestCount((_DWORD)DeviceObject, (_DWORD)v6 + 608, (_DWORD)v6, 1953657939, 0);
        KeResetEvent((PRKEVENT)(v6 + 166));
      }
    }
    goto LABEL_81;
  }
  v45 = MPf_PreStartController(v6);
  v46 = USBPORT_MiniportStatus_TO_NtStatus(v45);
  v48 = DeviceObject->DeviceExtension;
  LODWORD(v22) = v46;
  if ( *((_QWORD *)v48 + 5) )
  {
    v49 = *((_QWORD *)v48 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v48 + 6) & *((_DWORD *)v48 + 8));
    *(_DWORD *)v49 = 1397780589;
    *(_QWORD *)(v49 + 8) = v47;
    *(_QWORD *)(v49 + 16) = v46;
    *(_QWORD *)(v49 + 24) = 0LL;
  }
  if ( v46 >= 0 || (_DWORD)v47 == -1073741822 )
  {
    MPf_GetHcCapabilities((__int64)v6);
    memset(&DeviceDescription, 0, sizeof(DeviceDescription));
    v6[531] = 3;
    DeviceDescription.Version = 3;
    DeviceDescription.MaximumLength = -1;
    DeviceDescription.InterfaceType = PCIBus;
    *(_WORD *)&DeviceDescription.Master = 257;
    *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
    v6[538] = -1;
    if ( v6[577] )
    {
      DeviceDescription.Dma64BitAddresses = 1;
      DeviceDescription.DmaAddressWidth = 64;
    }
    else
    {
      DeviceDescription.Dma32BitAddresses = 1;
      DeviceDescription.DmaAddressWidth = 32;
    }
    DmaAdapter = IoGetDmaAdapter(*((PDEVICE_OBJECT *)v6 + 128), &DeviceDescription, v6 + 538);
    *((_QWORD *)v6 + 268) = DmaAdapter;
    if ( !DmaAdapter )
    {
      if ( !*((_BYTE *)v6 + 5776) )
      {
        v6[531] = 0;
        DeviceDescription.Version = 0;
        *((_QWORD *)v6 + 268) = IoGetDmaAdapter(*((PDEVICE_OBJECT *)v6 + 128), &DeviceDescription, v6 + 538);
      }
      if ( !*((_QWORD *)v6 + 268) )
        goto LABEL_132;
    }
    if ( v6[531] < 3 )
    {
      v6[530] = 0;
      memset(&DeviceDescription, 0, sizeof(DeviceDescription));
      DeviceDescription.Version = v6[531];
      *(_WORD *)&DeviceDescription.Master = 257;
      DeviceDescription.Dma32BitAddresses = 1;
      DeviceDescription.DmaAddressWidth = 32;
      DeviceDescription.InterfaceType = PCIBus;
      *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
      DeviceDescription.MaximumLength = 0;
      v78 = (_DEVICE_OBJECT *)*((_QWORD *)v6 + 128);
      v6[534] = -1;
      v79 = IoGetDmaAdapter(v78, &DeviceDescription, v6 + 534);
      *((_QWORD *)v6 + 266) = v79;
      if ( !v79 )
      {
LABEL_132:
        LODWORD(v22) = -1073741670;
        goto LABEL_81;
      }
    }
    else
    {
      v6[530] = 1;
      *((_QWORD *)v6 + 266) = 0LL;
      v6[534] = -1;
    }
    if ( (*a2 & 4) != 0 )
    {
      memset(&Parameters, 0, sizeof(Parameters));
      v6[332] |= 1u;
      v6[470] = 0;
      USBPORT_Core_IncIoRequestCount((_DWORD)DeviceObject, (_DWORD)v6 + 5840, (_DWORD)v6, 1683116873, 0);
      v51 = *((_BYTE *)a2 + 12);
      Parameters.FullySpecified.PhysicalDeviceObject = (PDEVICE_OBJECT)*((_QWORD *)v6 + 128);
      Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)USBPORT_InterruptService;
      Parameters.FullySpecified.ShareVector = *((_BYTE *)a2 + 24);
      Parameters.FullySpecified.Vector = a2[2];
      Parameters.FullySpecified.InterruptMode = a2[7];
      v52 = *((_QWORD *)a2 + 2);
      *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v51;
      Parameters.FullySpecified.Irql = v51;
      Parameters.FullySpecified.ProcessorEnableMask = v52;
      Parameters.Version = 1;
      Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(v6 + 472);
      *(_OWORD *)&Parameters.MessageBased.ServiceContext = (unsigned __int64)DeviceObject;
      v53 = IoConnectInterruptEx(&Parameters);
      v55 = DeviceObject->DeviceExtension;
      LODWORD(v22) = v53;
      if ( *((_QWORD *)v55 + 5) )
      {
        v56 = *((_QWORD *)v55 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v55 + 6) & *((_DWORD *)v55 + 8));
        *(_DWORD *)v56 = 1766018889;
        *(_QWORD *)(v56 + 8) = 0LL;
        *(_QWORD *)(v56 + 16) = 0LL;
        *(_QWORD *)(v56 + 24) = v53;
      }
      if ( (v53 & 0xC0000000) == 0xC0000000 )
      {
        v6[332] &= ~1u;
        LOBYTE(v54) = 1;
        *((_QWORD *)a2 + 4) = 0LL;
        USBPORT_Core_DecIoRequestCount(DeviceObject, v6 + 1460, v54);
        goto LABEL_81;
      }
      *((_QWORD *)a2 + 4) = *((_QWORD *)v6 + 236);
    }
    LODWORD(v22) = USBPORT_AllocateControllerCommonBuffers(DeviceObject, a2);
    if ( (v22 & 0xC0000000) == 0xC0000000 )
      goto LABEL_81;
    goto LABEL_72;
  }
LABEL_81:
  v64 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v64 + 5) )
  {
    v65 = *((_QWORD *)v64 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v64 + 6) & *((_DWORD *)v64 + 8));
    *(_DWORD *)v65 = 1012159059;
    *(_QWORD *)(v65 + 8) = (int)v22;
    *(_QWORD *)(v65 + 16) = 0LL;
    *(_QWORD *)(v65 + 24) = 0LL;
  }
  return (unsigned int)v22;
}
