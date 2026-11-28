/*
 * XREFs of StartParentFdo @ 0x1C0023930
 * Callers:
 *     DispatchFdoPnp @ 0x1C0021750 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0003180 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0005470 (QueryUSBStackAndDeviceCapabilities.c)
 *     GetInterfaceList @ 0x1C0005740 (GetInterfaceList.c)
 *     RtlStringCchPrintfA @ 0x1C0005840 (RtlStringCchPrintfA.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00059D0 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_i @ 0x1C0005DD0 (WPP_RECORDER_SF_i.c)
 *     EnableIdleTimer @ 0x1C0006CF4 (EnableIdleTimer.c)
 *     __security_check_cookie @ 0x1C0008DB0 (__security_check_cookie.c)
 *     memset @ 0x1C000A700 (memset.c)
 *     FreeInterfaceList @ 0x1C000EF48 (FreeInterfaceList.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C000F860 (WPP_RECORDER_SF_ddd.c)
 *     RecordStartFailData @ 0x1C0011134 (RecordStartFailData.c)
 *     ReportStartFailData @ 0x1C00112C4 (ReportStartFailData.c)
 *     ResetDevice @ 0x1C00113DC (ResetDevice.c)
 *     ParentGetD3ColdInterface @ 0x1C002262C (ParentGetD3ColdInterface.c)
 *     GetParentFdoCapabilities @ 0x1C0022724 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0022800 (CallDriverSync.c)
 *     USBC_RegisterWmi @ 0x1C0022898 (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1C0022B90 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C0023894 (ParentFindOriginalConfiguration.c)
 *     ParentQueryForInterface @ 0x1C0023F60 (ParentQueryForInterface.c)
 *     CheckParentIdle @ 0x1C00240C8 (CheckParentIdle.c)
 *     CreateFunctionList @ 0x1C002417C (CreateFunctionList.c)
 *     GetDeviceDescriptor @ 0x1C00244C4 (GetDeviceDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C0024AD8 (USBC_QueryKseDeviceFlags.c)
 *     ParentSelectConfiguration @ 0x1C00253E0 (ParentSelectConfiguration.c)
 *     GetMsOs20DescriptorSet @ 0x1C00254E4 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C00255CC (GetMsExtendedConfigDescriptor.c)
 *     GetConfigDescriptor @ 0x1C00256C8 (GetConfigDescriptor.c)
 *     ParentFindAltConfiguration @ 0x1C0028BC4 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C0028CA0 (RegisterCompositeDevice.c)
 */

__int64 __fastcall StartParentFdo(__int64 a1, PIRP Irp)
{
  int v2; // r12d
  unsigned int v3; // ebp
  ULONGLONG UnbiasedInterruptTime; // r15
  ULONG v7; // esi
  int v8; // edx
  _WORD *PoolWithTag; // r14
  NTSTATUS DevicePropertyData; // eax
  int v11; // edx
  int DeviceDescriptor; // ebx
  _WORD *v13; // rbx
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v19; // ebp
  int v20; // eax
  int v21; // edx
  ULONGLONG v22; // rax
  int v23; // edx
  char v24; // si
  int v25; // r9d
  __int64 v26; // rbx
  _QWORD *InterfaceList; // rax
  ULONGLONG v28; // rax
  int v29; // edx
  int v31; // eax
  int AltConfiguration; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  void *v35; // rcx
  int v36; // edx
  int Size; // [rsp+20h] [rbp-98h]
  PVOID Data; // [rsp+28h] [rbp-90h]
  PULONG RequiredSize; // [rsp+30h] [rbp-88h]
  PDEVPROPTYPE Type; // [rsp+38h] [rbp-80h]
  _BYTE v41[4]; // [rsp+40h] [rbp-78h] BYREF
  ULONG v42; // [rsp+44h] [rbp-74h] BYREF
  int v43; // [rsp+48h] [rbp-70h] BYREF
  ULONG v44; // [rsp+4Ch] [rbp-6Ch] BYREF
  __int64 v45; // [rsp+50h] [rbp-68h] BYREF
  __int64 v46; // [rsp+58h] [rbp-60h] BYREF
  char pszDest[8]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v48; // [rsp+68h] [rbp-50h]

  v2 = *(_DWORD *)(a1 + 12);
  v3 = 0;
  v43 = 0;
  v41[0] = 0;
  *(_DWORD *)(a1 + 12) = 1;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = 128;
  while ( 1 )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v7, 0x43627355u);
    if ( !PoolWithTag )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v8, 8, 39, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
      DeviceDescriptor = -1073741670;
      goto LABEL_30;
    }
    memset(PoolWithTag, 0, v7);
    memset(PoolWithTag, 0, v7);
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(a1 + 24),
                           &DEVPKEY_Device_HardwareIds,
                           0,
                           0,
                           v7,
                           PoolWithTag,
                           &v42,
                           &v44);
    DeviceDescriptor = DevicePropertyData;
    if ( DevicePropertyData != -1073741789 )
      break;
    v7 = v42;
    ++v3;
    ExFreePoolWithTag(PoolWithTag, 0x43627355u);
    if ( v3 >= 2 )
      goto LABEL_30;
  }
  if ( DevicePropertyData < 0 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v11, 8, 40, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
    goto LABEL_53;
  }
  v13 = PoolWithTag;
  if ( *PoolWithTag )
  {
    while ( 1 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      if ( (unsigned int)v14 >= 6 && swscanf_s(&v13[(unsigned int)v14 - 6], L"&MI_%02x", &v43) )
        break;
      v16 = -1LL;
      while ( v13[++v16] != 0 )
        ;
      v13 += v16 + 1;
      if ( !*v13 )
        goto LABEL_13;
    }
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v15, 8, 41, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
    DeviceDescriptor = -1073741823;
LABEL_53:
    ExFreePoolWithTag(PoolWithTag, 0x43627355u);
    goto LABEL_30;
  }
LABEL_13:
  ExFreePoolWithTag(PoolWithTag, 0x43627355u);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v19 = 0;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                         + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v20 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), Irp, 0, *(_DEVICE_OBJECT **)(a1 + 32));
  DeviceDescriptor = v20;
  if ( v20 < 0 )
  {
    LODWORD(Data) = v20;
    LOBYTE(v21) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v21,
      8,
      42,
      (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
      Data);
    LODWORD(RequiredSize) = 0;
    RecordStartFailData(a1, DeviceDescriptor, 0, -1610612732, 1179865158, 0LL, (size_t)RequiredSize);
    goto LABEL_30;
  }
  v22 = KeQueryUnbiasedInterruptTime();
  WPP_RECORDER_SF_i(
    *(_QWORD *)(a1 + 1368),
    (v22 - UnbiasedInterruptTime) / 0x2710,
    2,
    43,
    Size,
    (v22 - UnbiasedInterruptTime) / 0x2710);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( !v2 )
  {
    QueryUSBStackAndDeviceCapabilities(a1);
    ParentGetD3ColdInterface(a1);
    ParentQueryForInterface(a1);
    if ( (int)ParentFindOriginalConfiguration(a1, v41) < 0 )
    {
      v24 = 0;
      v41[0] = 0;
    }
    else
    {
      v24 = v41[0];
    }
    while ( 1 )
    {
      *(_BYTE *)(a1 + 64) = v24;
      DeviceDescriptor = GetDeviceDescriptor(a1);
      if ( DeviceDescriptor >= 0 )
      {
        v25 = *(unsigned __int16 *)(a1 + 104);
        v26 = *(_QWORD *)(a1 + 1368);
        *(_QWORD *)pszDest = 0LL;
        v48 = 0LL;
        RtlStringCchPrintfA(pszDest, 0x10uLL, "VEN%04X DEV%04X", v25, *(unsigned __int16 *)(a1 + 106));
        imp_WppRecorderLogSetIdentifier(WPP_GLOBAL_Control, v26, pszDest);
        DeviceDescriptor = GetConfigDescriptor(a1);
        if ( DeviceDescriptor >= 0 )
        {
          DeviceDescriptor = GetParentFdoCapabilities(a1);
          if ( DeviceDescriptor >= 0 )
          {
            USBC_QueryKseDeviceFlags(
              *(unsigned __int16 *)(a1 + 104),
              *(unsigned __int16 *)(a1 + 106),
              *(unsigned __int16 *)(a1 + 108),
              (unsigned int)&v45,
              (__int64)&v46,
              *(_QWORD *)(a1 + 1368));
            if ( (v45 & 0x200000) != 0 || (v46 & 0x200000) != 0 )
              *(_DWORD *)(a1 + 1224) |= 0x20u;
            InterfaceList = GetInterfaceList(a1, *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 56));
            *(_QWORD *)(a1 + 88) = InterfaceList;
            if ( InterfaceList )
            {
              DeviceDescriptor = ParentSelectConfiguration(
                                   a1,
                                   *(void **)(a1 + 56),
                                   *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
              if ( DeviceDescriptor >= 0 )
              {
                DeviceDescriptor = CreateFunctionList(a1);
                if ( DeviceDescriptor >= 0 )
                {
                  GetMsOs20DescriptorSet(a1);
                  GetMsExtendedConfigDescriptor(a1);
                  if ( *(_BYTE *)(a1 + 1360) )
                    RegisterCompositeDevice(a1);
                  DeviceDescriptor = CreateStaticFunctionPDOs(a1);
                  if ( DeviceDescriptor >= 0 )
                  {
                    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 24), BusRelations);
                    KeSetTimer((PKTIMER)(a1 + 992), (LARGE_INTEGER)-50000000LL, (PKDPC)(a1 + 1056));
                  }
                  CheckParentIdle(a1);
                }
                goto LABEL_30;
              }
              AltConfiguration = ParentFindAltConfiguration(a1, v41);
              v24 = v41[0];
              if ( AltConfiguration < 0 )
              {
                LODWORD(Type) = AltConfiguration;
                LODWORD(RequiredSize) = DeviceDescriptor;
                LODWORD(Data) = v41[0];
                WPP_RECORDER_SF_ddd(
                  *(_QWORD *)(a1 + 1368),
                  v33,
                  v34,
                  0x2Eu,
                  (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
                  Data,
                  RequiredSize,
                  Type);
              }
              else
              {
                LODWORD(RequiredSize) = v41[0];
                LODWORD(Data) = DeviceDescriptor;
                WPP_RECORDER_SF_dd(
                  *(_QWORD *)(a1 + 1368),
                  4u,
                  1u,
                  0x2Du,
                  (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
                  Data,
                  RequiredSize);
              }
            }
            else
            {
              DeviceDescriptor = -1073741668;
            }
          }
        }
      }
      LODWORD(RequiredSize) = DeviceDescriptor;
      LODWORD(Data) = v19;
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0x2Fu,
        (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
        Data,
        RequiredSize);
      FreeInterfaceList(a1, 1);
      v35 = *(void **)(a1 + 48);
      if ( v35 )
        ExFreePoolWithTag(v35, 0x43627355u);
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
      ResetDevice(a1);
      if ( (unsigned int)++v19 >= 3 )
      {
        LOBYTE(v36) = 2;
        WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v36, 8, 48, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
        DbgPrint("USBCCGP: ERROR: All enumeration attempts failed!! status 0x%x\n", DeviceDescriptor);
        goto LABEL_30;
      }
    }
  }
  if ( v2 != 2 )
  {
    if ( v2 == 6 )
    {
      LOBYTE(v23) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v23, 2, 44, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
      v31 = ParentSelectConfiguration(a1, *(void **)(a1 + 56), *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
      *(_DWORD *)(a1 + 392) = 0;
      DeviceDescriptor = v31;
      EnableIdleTimer(a1, 1);
    }
    else
    {
      DeviceDescriptor = -1073741436;
      LOBYTE(v23) = 2;
      WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v23, 8, 49, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
    }
  }
LABEL_30:
  v28 = KeQueryUnbiasedInterruptTime();
  if ( DeviceDescriptor < 0 )
  {
    LODWORD(Data) = DeviceDescriptor;
    LOBYTE(v29) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v29,
      8,
      50,
      (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
      Data);
    *(_DWORD *)(a1 + 12) = 3;
    ReportStartFailData(a1);
  }
  else
  {
    *(_DWORD *)(a1 + 12) = 2;
    WPP_RECORDER_SF_i(
      *(_QWORD *)(a1 + 1368),
      (v28 - UnbiasedInterruptTime) / 0x2710,
      1,
      51,
      Size,
      (v28 - UnbiasedInterruptTime) / 0x2710);
    USBC_RegisterWmi(a1);
  }
  UsbcCompleteIrp(a1, DeviceDescriptor, Irp);
  return (unsigned int)DeviceDescriptor;
}
