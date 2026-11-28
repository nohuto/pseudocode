/*
 * XREFs of StartParentFdo @ 0x1C00220F0
 * Callers:
 *     DispatchFdoPnp @ 0x1C0020710 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0003080 (UsbcCompleteIrp.c)
 *     EnableIdleTimer @ 0x1C00036A0 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0005148 (QueryUSBStackAndDeviceCapabilities.c)
 *     GetInterfaceList @ 0x1C00052B0 (GetInterfaceList.c)
 *     RtlStringCchPrintfA @ 0x1C00054F0 (RtlStringCchPrintfA.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00055F0 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_i @ 0x1C0005A5C (WPP_RECORDER_SF_i.c)
 *     __security_check_cookie @ 0x1C00086B0 (__security_check_cookie.c)
 *     memset @ 0x1C0008B00 (memset.c)
 *     FreeInterfaceList @ 0x1C000F4B4 (FreeInterfaceList.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C000FDA8 (WPP_RECORDER_SF_ddd.c)
 *     RecordStartFailData @ 0x1C0011690 (RecordStartFailData.c)
 *     ReportStartFailData @ 0x1C0011818 (ReportStartFailData.c)
 *     ResetDevice @ 0x1C0011928 (ResetDevice.c)
 *     ParentGetD3ColdInterface @ 0x1C0021278 (ParentGetD3ColdInterface.c)
 *     GetParentFdoCapabilities @ 0x1C0021368 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0021440 (CallDriverSync.c)
 *     USBC_RegisterWmi @ 0x1C00214D0 (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1C00217A0 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C0022060 (ParentFindOriginalConfiguration.c)
 *     ParentQueryForInterface @ 0x1C00226C0 (ParentQueryForInterface.c)
 *     CheckParentIdle @ 0x1C0022820 (CheckParentIdle.c)
 *     CreateFunctionList @ 0x1C00228CC (CreateFunctionList.c)
 *     GetDeviceDescriptor @ 0x1C0022BF0 (GetDeviceDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00231F4 (USBC_QueryKseDeviceFlags.c)
 *     ParentSelectConfiguration @ 0x1C0023AE0 (ParentSelectConfiguration.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0023BE0 (GetMsExtendedConfigDescriptor.c)
 *     GetConfigDescriptor @ 0x1C0023CD8 (GetConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0023D6C (GetMsOs20DescriptorSet.c)
 *     ParentFindAltConfiguration @ 0x1C0028670 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C0028744 (RegisterCompositeDevice.c)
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
  int Sizea; // [rsp+20h] [rbp-98h]
  PVOID Data; // [rsp+28h] [rbp-90h]
  PULONG RequiredSize; // [rsp+30h] [rbp-88h]
  PDEVPROPTYPE Type; // [rsp+38h] [rbp-80h]
  _BYTE v42[4]; // [rsp+40h] [rbp-78h] BYREF
  ULONG v43; // [rsp+44h] [rbp-74h] BYREF
  int v44; // [rsp+48h] [rbp-70h] BYREF
  ULONG v45; // [rsp+4Ch] [rbp-6Ch] BYREF
  __int64 v46; // [rsp+50h] [rbp-68h] BYREF
  __int64 v47; // [rsp+58h] [rbp-60h] BYREF
  char pszDest[16]; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(_DWORD *)(a1 + 12);
  v3 = 0;
  v44 = 0;
  v42[0] = 0;
  *(_DWORD *)(a1 + 12) = 1;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = 128;
  while ( 1 )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v7, 0x43627355u);
    if ( !PoolWithTag )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v8, 8, 40, (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids);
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
                           &v43,
                           &v45);
    DeviceDescriptor = DevicePropertyData;
    if ( DevicePropertyData != -1073741789 )
      break;
    v7 = v43;
    ++v3;
    ExFreePoolWithTag(PoolWithTag, 0x43627355u);
    if ( v3 >= 2 )
      goto LABEL_30;
  }
  if ( DevicePropertyData < 0 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1376), v11, 8, 41, (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids);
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
      if ( (unsigned int)v14 >= 6 && swscanf_s(&v13[(unsigned int)v14 - 6], L"&MI_%02x", &v44) )
        break;
      v16 = -1LL;
      while ( v13[++v16] != 0 )
        ;
      v13 += v16 + 1;
      if ( !*v13 )
        goto LABEL_13;
    }
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v15, 8, 42, (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids);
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
      *(_QWORD *)(a1 + 1376),
      v21,
      8,
      43,
      (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids,
      Data);
    LODWORD(RequiredSize) = 0;
    RecordStartFailData(a1, DeviceDescriptor, 0, -1610612732, 1179865158, 0LL, (size_t)RequiredSize);
    goto LABEL_30;
  }
  v22 = KeQueryUnbiasedInterruptTime();
  WPP_RECORDER_SF_i(
    *(_QWORD *)(a1 + 1376),
    (v22 - UnbiasedInterruptTime) / 0x2710,
    2,
    44,
    Size,
    (v22 - UnbiasedInterruptTime) / 0x2710);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( !v2 )
  {
    QueryUSBStackAndDeviceCapabilities(a1);
    ParentGetD3ColdInterface(a1);
    ParentQueryForInterface(a1);
    if ( (int)ParentFindOriginalConfiguration(a1, v42) < 0 )
    {
      v24 = 0;
      v42[0] = 0;
    }
    else
    {
      v24 = v42[0];
    }
    while ( 1 )
    {
      *(_BYTE *)(a1 + 64) = v24;
      DeviceDescriptor = GetDeviceDescriptor(a1);
      if ( DeviceDescriptor >= 0 )
      {
        v25 = *(unsigned __int16 *)(a1 + 104);
        v26 = *(_QWORD *)(a1 + 1376);
        Sizea = *(unsigned __int16 *)(a1 + 106);
        *(_OWORD *)pszDest = 0LL;
        RtlStringCchPrintfA(pszDest, 0x10uLL, "VEN%04X DEV%04X", v25, Sizea);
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
              (unsigned int)&v46,
              (__int64)&v47,
              *(_QWORD *)(a1 + 1376));
            if ( (v46 & 0x200000) != 0 || (v47 & 0x200000) != 0 )
              *(_DWORD *)(a1 + 1232) |= 0x20u;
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
                  if ( *(_BYTE *)(a1 + 1368) )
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
              AltConfiguration = ParentFindAltConfiguration(a1, v42);
              v24 = v42[0];
              if ( AltConfiguration < 0 )
              {
                LODWORD(Type) = AltConfiguration;
                LODWORD(RequiredSize) = DeviceDescriptor;
                LODWORD(Data) = v42[0];
                WPP_RECORDER_SF_ddd(
                  *(_QWORD *)(a1 + 1376),
                  v33,
                  v34,
                  0x2Fu,
                  (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids,
                  Data,
                  RequiredSize,
                  Type);
              }
              else
              {
                LODWORD(RequiredSize) = v42[0];
                LODWORD(Data) = DeviceDescriptor;
                WPP_RECORDER_SF_dd(
                  *(_QWORD *)(a1 + 1376),
                  4u,
                  1u,
                  0x2Eu,
                  (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids,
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
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x30u,
        (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids,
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
        WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1376), v36, 8, 49, (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids);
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
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v23, 2, 45, (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids);
      v31 = ParentSelectConfiguration(a1, *(void **)(a1 + 56), *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
      *(_DWORD *)(a1 + 392) = 0;
      DeviceDescriptor = v31;
      EnableIdleTimer(a1, 1);
    }
    else
    {
      DeviceDescriptor = -1073741436;
      LOBYTE(v23) = 2;
      WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1376), v23, 8, 50, (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids);
    }
  }
LABEL_30:
  v28 = KeQueryUnbiasedInterruptTime();
  if ( DeviceDescriptor < 0 )
  {
    LODWORD(Data) = DeviceDescriptor;
    LOBYTE(v29) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      v29,
      8,
      51,
      (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids,
      Data);
    *(_DWORD *)(a1 + 12) = 3;
    ReportStartFailData(a1);
  }
  else
  {
    *(_DWORD *)(a1 + 12) = 2;
    WPP_RECORDER_SF_i(
      *(_QWORD *)(a1 + 1376),
      (v28 - UnbiasedInterruptTime) / 0x2710,
      1,
      52,
      Size,
      (v28 - UnbiasedInterruptTime) / 0x2710);
    USBC_RegisterWmi(a1);
  }
  UsbcCompleteIrp(a1, DeviceDescriptor, Irp);
  return (unsigned int)DeviceDescriptor;
}
