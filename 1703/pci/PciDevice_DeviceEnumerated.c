/*
 * XREFs of PciDevice_DeviceEnumerated @ 0x1C0036640
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C00036E0 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C0005A80 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_DD @ 0x1C00065AC (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000A980 (memmove.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C002F250 (PciBridgeAssembleCustomProperties.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0030F40 (PciSetHardwarePowerStatePassive.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0037FC0 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C00382E0 (PciDeviceAssembleCustomProperties.c)
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rcx
  _DWORD *v5; // r13
  int v6; // r14d
  ULONG v7; // r12d
  HANDLE v8; // rdi
  _DWORD *PoolWithTag; // r15
  int v10; // edi
  NTSTATUS v11; // eax
  _DEVICE_OBJECT *v12; // rcx
  int v13; // r14d
  ULONG v14; // r12d
  HANDLE v15; // rdi
  _DWORD *v16; // r15
  NTSTATUS v17; // edi
  NTSTATUS v18; // eax
  _DEVICE_OBJECT *v19; // rcx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v21; // rax
  _IRP *v22; // rdx
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // r15d
  _DEVICE_OBJECT *v27; // rcx
  int v28; // r14d
  HANDLE v29; // rdi
  _DWORD *v30; // r12
  NTSTATUS v31; // edi
  NTSTATUS v32; // eax
  int v33; // r14d
  _OWORD *v34; // rax
  __int64 v35; // rdx
  DEVPROPKEY **v36; // rcx
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  bool v45; // zf
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  int *p_Data; // rbx
  __int64 v50; // rdi
  _DWORD *v52; // rax
  _DWORD *v53; // rax
  _DWORD *v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  PULONG ResultLength; // [rsp+28h] [rbp-D8h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-D0h]
  ULONG v59; // [rsp+40h] [rbp-C0h]
  _BYTE v60[4]; // [rsp+44h] [rbp-BCh] BYREF
  ULONG v61; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v62; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONG Length; // [rsp+50h] [rbp-B0h] BYREF
  NTSTATUS v64; // [rsp+54h] [rbp-ACh]
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v67; // [rsp+68h] [rbp-98h] BYREF
  ULONG v68; // [rsp+70h] [rbp-90h] BYREF
  ULONG v69; // [rsp+74h] [rbp-8Ch]
  ULONG v70; // [rsp+78h] [rbp-88h] BYREF
  ULONG v71; // [rsp+7Ch] [rbp-84h]
  ULONG v72; // [rsp+80h] [rbp-80h] BYREF
  HANDLE DeviceRegKey; // [rsp+88h] [rbp-78h] BYREF
  HANDLE v74; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v75; // [rsp+98h] [rbp-68h] BYREF
  HANDLE v76; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING ValueName; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING v78; // [rsp+B8h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK v79; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v80; // [rsp+D8h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  _UNICODE_STRING v82; // [rsp+F8h] [rbp-8h] BYREF
  _UNICODE_STRING v83; // [rsp+108h] [rbp+8h] BYREF
  struct _KEVENT Event; // [rsp+118h] [rbp+18h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+130h] [rbp+30h] BYREF
  _OBJECT_ATTRIBUTES v86; // [rsp+160h] [rbp+60h] BYREF
  _OBJECT_ATTRIBUTES v87; // [rsp+190h] [rbp+90h] BYREF
  __int128 v88; // [rsp+1C8h] [rbp+C8h]
  __int128 v89; // [rsp+1D8h] [rbp+D8h]
  _QWORD v90[10]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v91[20]; // [rsp+260h] [rbp+160h] BYREF
  char Data; // [rsp+274h] [rbp+174h] BYREF

  if ( (*(_QWORD *)(a3 + 1432) & 0x200000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(*(PDEVICE_OBJECT *)(a3 + 64));
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1432), 0x200000000uLL);
  }
  v4 = *(_DEVICE_OBJECT **)(a3 + 64);
  v5 = 0LL;
  DeviceRegKey = 0LL;
  v69 = 0;
  v6 = 0;
  v7 = 0;
  if ( IoOpenDeviceRegistryKey(v4, 1u, 0x20019u, &DeviceRegKey) >= 0 )
  {
    v8 = DeviceRegKey;
    KeyHandle = 0LL;
    v61 = 0;
    PoolWithTag = 0LL;
    v68 = 0;
    RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v8;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v64 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    v10 = v64;
    if ( v64 >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"SettleTimeRequired");
      v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &v61);
      v64 = v11;
      v10 = v11;
      if ( v11 == -1073741789 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, v61, 0x42696350u);
        if ( PoolWithTag )
        {
          v64 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, v61, &v68);
          v10 = v64;
          if ( v64 >= 0 )
          {
            if ( PoolWithTag[1] == 4 )
            {
              v61 -= 12;
              v53 = ExAllocatePoolWithTag((POOL_TYPE)257, v61, 0x42696350u);
              v5 = v53;
              if ( v53 )
              {
                memmove(v53, PoolWithTag + 3, v61);
                v7 = v61;
                v69 = v61;
              }
              else
              {
                v10 = -1073741670;
                v64 = -1073741670;
              }
            }
            else
            {
              v10 = -1073741811;
              v64 = -1073741811;
            }
          }
        }
        else
        {
          v10 = -1073741670;
          v64 = -1073741670;
        }
      }
      else if ( v11 >= 0 )
      {
        v10 = -1073741823;
        v64 = -1073741823;
      }
    }
    if ( KeyHandle )
      ZwClose(KeyHandle);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    if ( v10 >= 0 )
    {
      if ( v7 == 4 )
        v6 = 3 - (*v5 != 0);
      ExFreePoolWithTag(v5, 0x42696350u);
    }
    else
    {
      v6 = 1;
    }
    v5 = 0LL;
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( v6 == 2 )
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a3 + 80) + 616LL), 0x800000u);
  v12 = *(_DEVICE_OBJECT **)(a3 + 64);
  v74 = 0LL;
  v71 = 0;
  v13 = 0;
  v14 = 0;
  if ( IoOpenDeviceRegistryKey(v12, 1u, 0x20019u, &v74) >= 0 )
  {
    v15 = v74;
    Handle = 0LL;
    v62 = 0;
    v16 = 0LL;
    v70 = 0;
    RtlInitUnicodeString(&v82, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    v86.Length = 48;
    v86.ObjectName = &v82;
    v86.RootDirectory = v15;
    v86.Attributes = 576;
    *(_OWORD *)&v86.SecurityDescriptor = 0LL;
    v17 = ZwOpenKey(&Handle, 0x20019u, &v86);
    if ( v17 >= 0 )
    {
      RtlInitUnicodeString(&v78, L"IgnoreErrorsDuringPLDR");
      v18 = ZwQueryValueKey(Handle, &v78, KeyValuePartialInformation, 0LL, 0, &v62);
      v17 = v18;
      if ( v18 == -1073741789 )
      {
        v16 = ExAllocatePoolWithTag((POOL_TYPE)257, v62, 0x42696350u);
        if ( v16 )
        {
          v17 = ZwQueryValueKey(Handle, &v78, KeyValuePartialInformation, v16, v62, &v70);
          if ( v17 >= 0 )
          {
            if ( v16[1] == 4 )
            {
              v62 -= 12;
              v54 = ExAllocatePoolWithTag((POOL_TYPE)257, v62, 0x42696350u);
              v5 = v54;
              if ( v54 )
              {
                memmove(v54, v16 + 3, v62);
                v14 = v62;
                v71 = v62;
              }
              else
              {
                v17 = -1073741670;
              }
            }
            else
            {
              v17 = -1073741811;
            }
          }
        }
        else
        {
          v17 = -1073741670;
        }
      }
      else if ( v18 >= 0 )
      {
        v17 = -1073741823;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( v16 )
      ExFreePoolWithTag(v16, 0x42696350u);
    if ( v17 >= 0 )
    {
      if ( v14 == 4 )
        v13 = 3 - (*v5 != 0);
      ExFreePoolWithTag(v5, 0x42696350u);
    }
    else
    {
      v13 = 1;
    }
    v5 = 0LL;
  }
  if ( v74 )
    ZwClose(v74);
  if ( v13 == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1432), 0x800000000uLL);
  memset(v90, 0, 0x48uLL);
  v19 = *(_DEVICE_OBJECT **)(a3 + 64);
  *(_QWORD *)&v88 = &GUID_D3COLD_SUPPORT_INTERFACE;
  *(_QWORD *)&v89 = v90;
  DWORD2(v88) = 65608;
  *((_QWORD *)&v89 + 1) = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(v19);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v21 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &v79);
  v22 = v21;
  if ( v21 )
  {
    v23 = v88;
    v21->IoStatus.Status = -1073741637;
    v24 = v89;
    v21->IoStatus.Information = 0LL;
    CurrentStackLocation = v21->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.Create.SecurityContext = v23;
    CurrentStackLocation[-1].MinorFunction = 8;
    *((_OWORD *)&CurrentStackLocation[-1].Parameters.MountVolume + 1) = v24;
    Status = IofCallDriver(AttachedDeviceReference, v22);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v79.Status;
    }
    if ( Status >= 0 )
    {
      ObfDereferenceObject(AttachedDeviceReference);
      Status = v79.Status;
      goto LABEL_40;
    }
  }
  else
  {
    Status = -1073741670;
  }
  if ( AttachedDeviceReference )
    ObfDereferenceObject(AttachedDeviceReference);
LABEL_40:
  if ( Status >= 0 )
  {
    Status = ((__int64 (__fastcall *)(_QWORD, _BYTE *))v90[6])(v90[1], v60);
    if ( Status >= 0 && v60[0] )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1432), 0x20000000uLL);
    if ( v90[3] )
      ((void (__fastcall *)(_QWORD))v90[3])(v90[1]);
  }
  if ( (PciSystemWideHackFlags & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1204) = 2;
  }
  else if ( (PciSystemWideHackFlags & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1204) = 3;
  }
  if ( *(_DWORD *)(a3 + 1204) )
    goto LABEL_94;
  v27 = *(_DEVICE_OBJECT **)(a3 + 64);
  v75 = 0LL;
  v59 = 0;
  v28 = 0;
  if ( IoOpenDeviceRegistryKey(v27, 1u, 0x20019u, &v75) >= 0 )
  {
    v29 = v75;
    v67 = 0LL;
    Length = 0;
    v30 = 0LL;
    v72 = 0;
    RtlInitUnicodeString(&v83, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    v87.Length = 48;
    v87.ObjectName = &v83;
    v87.RootDirectory = v29;
    v87.Attributes = 576;
    *(_OWORD *)&v87.SecurityDescriptor = 0LL;
    v31 = ZwOpenKey(&v67, 0x20019u, &v87);
    if ( v31 >= 0 )
    {
      RtlInitUnicodeString(&v80, L"D3ColdSupported");
      v32 = ZwQueryValueKey(v67, &v80, KeyValuePartialInformation, 0LL, 0, &Length);
      v31 = v32;
      if ( v32 == -1073741789 )
      {
        v5 = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
        if ( v5 )
        {
          v31 = ZwQueryValueKey(v67, &v80, KeyValuePartialInformation, v5, Length, &v72);
          if ( v31 >= 0 )
          {
            if ( v5[1] == 4 )
            {
              Length -= 12;
              v52 = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
              v30 = v52;
              if ( v52 )
              {
                memmove(v52, v5 + 3, Length);
                v59 = Length;
              }
              else
              {
                v31 = -1073741670;
              }
            }
            else
            {
              v31 = -1073741811;
            }
          }
        }
        else
        {
          v31 = -1073741670;
        }
      }
      else if ( v32 >= 0 )
      {
        v31 = -1073741823;
      }
    }
    if ( v67 )
      ZwClose(v67);
    if ( v5 )
      ExFreePoolWithTag(v5, 0x42696350u);
    if ( v31 >= 0 )
    {
      if ( v59 == 4 )
      {
        v28 = 3;
        if ( *v30 )
          v28 = 2;
      }
      ExFreePoolWithTag(v30, 0x42696350u);
    }
    else
    {
      v28 = 1;
    }
  }
  if ( v75 )
    ZwClose(v75);
  v33 = v28 - 2;
  if ( v33 )
  {
    if ( v33 == 1 )
      *(_DWORD *)(a3 + 1204) = 1;
  }
  else
  {
    *(_DWORD *)(a3 + 1204) = 3;
  }
  if ( *(_DWORD *)(a3 + 1204) == 3 )
  {
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 0);
LABEL_94:
    if ( *(_DWORD *)(a3 + 1204) == 3 && *(_DWORD *)(a3 + 1032) != 1 )
    {
      PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)1);
      PciSetHardwarePowerStatePassive(a3, 1);
      v55 = *(_QWORD *)(a3 + 80);
      *(_DWORD *)(a3 + 1032) = 1;
      PciBus_PowerReference(v55, 1);
    }
  }
  if ( *(_BYTE *)(a3 + 37) == 6 )
  {
    if ( *(_BYTE *)(a3 + 38) == 4 )
    {
      Status = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 64), 2u, 0x1F0000u, &v76);
      if ( Status < 0 )
      {
        v56 = *(_QWORD *)(a3 + 80);
        if ( (*(_DWORD *)(v56 + 616) & 0x200000) == 0 )
        {
          LODWORD(IoStatusBlock) = (*(_DWORD *)(a3 + 28) >> 5) & 7;
          LODWORD(ResultLength) = *(_DWORD *)(a3 + 28) & 0x1F;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(v56 + 728),
            3u,
            2u,
            0xAu,
            (__int64)&WPP_691d0c5e34ff369498a248988fbe2d12_Traceguids,
            ResultLength,
            IoStatusBlock);
          PciDisconnectDevice(a3);
          PciSetHardwarePowerStatePassive(a3, 4);
        }
      }
      else
      {
        ZwClose(v76);
      }
    }
    if ( *(_BYTE *)(a3 + 37) == 6 && !*(_BYTE *)(a3 + 38) )
      return (unsigned int)Status;
  }
  v34 = v91;
  v35 = 8LL;
  v36 = &PciDeviceDefaultPropertyList;
  do
  {
    v34 += 8;
    v37 = *(_OWORD *)v36;
    v38 = *((_OWORD *)v36 + 1);
    v36 += 16;
    *(v34 - 8) = v37;
    v39 = *((_OWORD *)v36 - 6);
    *(v34 - 7) = v38;
    v40 = *((_OWORD *)v36 - 5);
    *(v34 - 6) = v39;
    v41 = *((_OWORD *)v36 - 4);
    *(v34 - 5) = v40;
    v42 = *((_OWORD *)v36 - 3);
    *(v34 - 4) = v41;
    v43 = *((_OWORD *)v36 - 2);
    *(v34 - 3) = v42;
    v44 = *((_OWORD *)v36 - 1);
    *(v34 - 2) = v43;
    *(v34 - 1) = v44;
    --v35;
  }
  while ( v35 );
  v45 = *(_BYTE *)(a3 + 44) == 0;
  v46 = *((_OWORD *)v36 + 1);
  *v34 = *(_OWORD *)v36;
  v47 = *((_OWORD *)v36 + 2);
  v34[1] = v46;
  v48 = *((_OWORD *)v36 + 3);
  v34[2] = v47;
  v34[3] = v48;
  if ( v45 )
    PciDeviceAssembleCustomProperties(a3, v91);
  else
    PciBridgeAssembleCustomProperties(a3, (__int64)v91);
  p_Data = (int *)&Data;
  v50 = 34LL;
  do
  {
    if ( p_Data[1] >= 0 )
      IoSetDevicePropertyData(
        *(PDEVICE_OBJECT *)(a3 + 64),
        *(const DEVPROPKEY **)(p_Data - 5),
        0,
        *(p_Data - 3),
        *(p_Data - 2),
        *(p_Data - 1),
        p_Data);
    p_Data += 8;
    --v50;
  }
  while ( v50 );
  return 0LL;
}
