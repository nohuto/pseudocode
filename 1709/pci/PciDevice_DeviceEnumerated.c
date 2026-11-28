/*
 * XREFs of PciDevice_DeviceEnumerated @ 0x1C003A3B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001BDC (WPP_RECORDER_SF_DD.c)
 *     PciDisconnectDevice @ 0x1C0001FD0 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C480 (memmove.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003C6E0 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C003CB50 (PciDeviceAssembleCustomProperties.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D290 (PciSetHardwarePowerStatePassive.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0045980 (PciBridgeAssembleCustomProperties.c)
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rcx
  _DWORD *v5; // r12
  int v6; // r15d
  ULONG v7; // r13d
  HANDLE v8; // rdi
  _DWORD *PoolWithTag; // r14
  int v10; // edi
  NTSTATUS v11; // eax
  _DWORD *v12; // rax
  _DEVICE_OBJECT *v13; // rcx
  int v14; // r15d
  ULONG v15; // r13d
  HANDLE v16; // rdi
  _DWORD *v17; // r14
  NTSTATUS v18; // edi
  NTSTATUS v19; // eax
  _DWORD *v20; // rax
  _DEVICE_OBJECT *v21; // rcx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v23; // rax
  _IRP *v24; // rdx
  NTSTATUS Status; // r15d
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v29; // rcx
  int v30; // r14d
  HANDLE v31; // rdi
  _DWORD *v32; // r13
  NTSTATUS v33; // edi
  NTSTATUS v34; // eax
  _DWORD *v35; // rax
  int v36; // r14d
  __int64 v37; // rcx
  int v38; // r8d
  int v39; // r9d
  __int64 v40; // rcx
  _OWORD *v42; // rax
  __int64 v43; // rdx
  DEVPROPKEY **v44; // rcx
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  bool v53; // zf
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  int *p_Data; // rbx
  __int64 v58; // rdi
  PULONG ResultLength; // [rsp+28h] [rbp-D8h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-D0h]
  ULONG v61; // [rsp+40h] [rbp-C0h]
  _BYTE v62[4]; // [rsp+44h] [rbp-BCh] BYREF
  ULONG Length; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v64; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONG v65; // [rsp+50h] [rbp-B0h] BYREF
  NTSTATUS v66; // [rsp+54h] [rbp-ACh]
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v69; // [rsp+68h] [rbp-98h] BYREF
  ULONG v70; // [rsp+70h] [rbp-90h] BYREF
  ULONG v71; // [rsp+74h] [rbp-8Ch]
  ULONG v72; // [rsp+78h] [rbp-88h] BYREF
  ULONG v73; // [rsp+7Ch] [rbp-84h]
  ULONG v74; // [rsp+80h] [rbp-80h] BYREF
  HANDLE DeviceRegKey; // [rsp+88h] [rbp-78h] BYREF
  HANDLE v76; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v77; // [rsp+98h] [rbp-68h] BYREF
  HANDLE v78; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v79; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-48h]
  __int64 v81; // [rsp+C0h] [rbp-40h]
  void (__fastcall *v82)(__int64); // [rsp+C8h] [rbp-38h]
  __int64 v83; // [rsp+D0h] [rbp-30h]
  __int64 v84; // [rsp+D8h] [rbp-28h]
  __int64 (__fastcall *v85)(__int64, _BYTE *); // [rsp+E0h] [rbp-20h]
  __int64 v86; // [rsp+E8h] [rbp-18h]
  __int64 v87; // [rsp+F0h] [rbp-10h]
  _UNICODE_STRING ValueName; // [rsp+100h] [rbp+0h] BYREF
  _UNICODE_STRING v89; // [rsp+110h] [rbp+10h] BYREF
  _IO_STATUS_BLOCK v90; // [rsp+120h] [rbp+20h] BYREF
  _UNICODE_STRING v91; // [rsp+130h] [rbp+30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+140h] [rbp+40h] BYREF
  _UNICODE_STRING v93; // [rsp+150h] [rbp+50h] BYREF
  _UNICODE_STRING v94; // [rsp+160h] [rbp+60h] BYREF
  struct _KEVENT Event; // [rsp+170h] [rbp+70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+188h] [rbp+88h] BYREF
  _OBJECT_ATTRIBUTES v97; // [rsp+1B8h] [rbp+B8h] BYREF
  _OBJECT_ATTRIBUTES v98; // [rsp+1E8h] [rbp+E8h] BYREF
  __int128 v99; // [rsp+220h] [rbp+120h]
  __int128 v100; // [rsp+230h] [rbp+130h]
  _BYTE v101[20]; // [rsp+260h] [rbp+160h] BYREF
  char Data; // [rsp+274h] [rbp+174h] BYREF

  if ( (*(_QWORD *)(a3 + 1440) & 0x200000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(*(PDEVICE_OBJECT *)(a3 + 64));
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1440), 0x200000000uLL);
  }
  v4 = *(_DEVICE_OBJECT **)(a3 + 64);
  v5 = 0LL;
  DeviceRegKey = 0LL;
  v71 = 0;
  v6 = 0;
  v7 = 0;
  if ( IoOpenDeviceRegistryKey(v4, 1u, 0x20019u, &DeviceRegKey) >= 0 )
  {
    v8 = DeviceRegKey;
    KeyHandle = 0LL;
    Length = 0;
    PoolWithTag = 0LL;
    v70 = 0;
    RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v8;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v66 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    v10 = v66;
    if ( v66 >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"SettleTimeRequired");
      v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &Length);
      v66 = v11;
      v10 = v11;
      if ( v11 == -1073741789 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
        if ( PoolWithTag )
        {
          v66 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, Length, &v70);
          v10 = v66;
          if ( v66 >= 0 )
          {
            if ( PoolWithTag[1] == 4 )
            {
              Length -= 12;
              v12 = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
              v5 = v12;
              if ( v12 )
              {
                memmove(v12, PoolWithTag + 3, Length);
                v7 = Length;
                v71 = Length;
              }
              else
              {
                v10 = -1073741670;
                v66 = -1073741670;
              }
            }
            else
            {
              v10 = -1073741811;
              v66 = -1073741811;
            }
          }
        }
        else
        {
          v10 = -1073741670;
          v66 = -1073741670;
        }
      }
      else if ( v11 >= 0 )
      {
        v10 = -1073741823;
        v66 = -1073741823;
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
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a3 + 80) + 648LL), 0x800000u);
  v13 = *(_DEVICE_OBJECT **)(a3 + 64);
  v76 = 0LL;
  v73 = 0;
  v14 = 0;
  v15 = 0;
  if ( IoOpenDeviceRegistryKey(v13, 1u, 0x20019u, &v76) >= 0 )
  {
    v16 = v76;
    Handle = 0LL;
    v64 = 0;
    v17 = 0LL;
    v72 = 0;
    RtlInitUnicodeString(&v93, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    v97.Length = 48;
    v97.ObjectName = &v93;
    v97.RootDirectory = v16;
    v97.Attributes = 576;
    *(_OWORD *)&v97.SecurityDescriptor = 0LL;
    v18 = ZwOpenKey(&Handle, 0x20019u, &v97);
    if ( v18 >= 0 )
    {
      RtlInitUnicodeString(&v89, L"IgnoreErrorsDuringPLDR");
      v19 = ZwQueryValueKey(Handle, &v89, KeyValuePartialInformation, 0LL, 0, &v64);
      v18 = v19;
      if ( v19 == -1073741789 )
      {
        v17 = ExAllocatePoolWithTag((POOL_TYPE)257, v64, 0x42696350u);
        if ( v17 )
        {
          v18 = ZwQueryValueKey(Handle, &v89, KeyValuePartialInformation, v17, v64, &v72);
          if ( v18 >= 0 )
          {
            if ( v17[1] == 4 )
            {
              v64 -= 12;
              v20 = ExAllocatePoolWithTag((POOL_TYPE)257, v64, 0x42696350u);
              v5 = v20;
              if ( v20 )
              {
                memmove(v20, v17 + 3, v64);
                v15 = v64;
                v73 = v64;
              }
              else
              {
                v18 = -1073741670;
              }
            }
            else
            {
              v18 = -1073741811;
            }
          }
        }
        else
        {
          v18 = -1073741670;
        }
      }
      else if ( v19 >= 0 )
      {
        v18 = -1073741823;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( v17 )
      ExFreePoolWithTag(v17, 0x42696350u);
    if ( v18 >= 0 )
    {
      if ( v15 == 4 )
        v14 = 3 - (*v5 != 0);
      ExFreePoolWithTag(v5, 0x42696350u);
    }
    else
    {
      v14 = 1;
    }
    v5 = 0LL;
  }
  if ( v76 )
    ZwClose(v76);
  if ( v14 == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1440), 0x800000000uLL);
  v21 = *(_DEVICE_OBJECT **)(a3 + 64);
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  *(_QWORD *)&v99 = &GUID_D3COLD_SUPPORT_INTERFACE;
  *(_QWORD *)&v100 = &v79;
  DWORD2(v99) = 65608;
  *((_QWORD *)&v100 + 1) = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(v21);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v23 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &v90);
  v24 = v23;
  if ( v23 )
  {
    v26 = v99;
    v23->IoStatus.Status = -1073741637;
    v27 = v100;
    v23->IoStatus.Information = 0LL;
    CurrentStackLocation = v23->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.Create.SecurityContext = v26;
    CurrentStackLocation[-1].MinorFunction = 8;
    *((_OWORD *)&CurrentStackLocation[-1].Parameters.SetSecurity + 1) = v27;
    Status = IofCallDriver(AttachedDeviceReference, v24);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v90.Status;
    }
    if ( Status >= 0 )
    {
      ObfDereferenceObject(AttachedDeviceReference);
      Status = v90.Status;
      goto LABEL_65;
    }
  }
  else
  {
    Status = -1073741670;
  }
  if ( AttachedDeviceReference )
    ObfDereferenceObject(AttachedDeviceReference);
LABEL_65:
  if ( Status >= 0 )
  {
    Status = v85(v80, v62);
    if ( Status >= 0 && v62[0] )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1440), 0x20000000uLL);
    if ( v82 )
      v82(v80);
  }
  if ( (PciSystemWideHackFlags & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1204) = 2;
  }
  else if ( (PciSystemWideHackFlags & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1204) = 3;
  }
  if ( !*(_DWORD *)(a3 + 1204) )
  {
    v29 = *(_DEVICE_OBJECT **)(a3 + 64);
    v77 = 0LL;
    v61 = 0;
    v30 = 0;
    if ( IoOpenDeviceRegistryKey(v29, 1u, 0x20019u, &v77) >= 0 )
    {
      v31 = v77;
      v69 = 0LL;
      v65 = 0;
      v32 = 0LL;
      v74 = 0;
      RtlInitUnicodeString(&v94, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
      v98.Length = 48;
      v98.ObjectName = &v94;
      v98.RootDirectory = v31;
      v98.Attributes = 576;
      *(_OWORD *)&v98.SecurityDescriptor = 0LL;
      v33 = ZwOpenKey(&v69, 0x20019u, &v98);
      if ( v33 >= 0 )
      {
        RtlInitUnicodeString(&v91, L"D3ColdSupported");
        v34 = ZwQueryValueKey(v69, &v91, KeyValuePartialInformation, 0LL, 0, &v65);
        v33 = v34;
        if ( v34 == -1073741789 )
        {
          v32 = ExAllocatePoolWithTag((POOL_TYPE)257, v65, 0x42696350u);
          if ( v32 )
          {
            v33 = ZwQueryValueKey(v69, &v91, KeyValuePartialInformation, v32, v65, &v74);
            if ( v33 >= 0 )
            {
              if ( v32[1] == 4 )
              {
                v65 -= 12;
                v35 = ExAllocatePoolWithTag((POOL_TYPE)257, v65, 0x42696350u);
                v5 = v35;
                if ( v35 )
                {
                  memmove(v35, v32 + 3, v65);
                  v61 = v65;
                }
                else
                {
                  v33 = -1073741670;
                }
              }
              else
              {
                v33 = -1073741811;
              }
            }
          }
          else
          {
            v33 = -1073741670;
          }
        }
        else if ( v34 >= 0 )
        {
          v33 = -1073741823;
        }
      }
      if ( v69 )
        ZwClose(v69);
      if ( v32 )
        ExFreePoolWithTag(v32, 0x42696350u);
      if ( v33 >= 0 )
      {
        if ( v61 == 4 )
          v30 = 3 - (*v5 != 0);
        ExFreePoolWithTag(v5, 0x42696350u);
      }
      else
      {
        v30 = 1;
      }
    }
    if ( v77 )
      ZwClose(v77);
    v36 = v30 - 2;
    if ( v36 )
    {
      if ( v36 == 1 )
        *(_DWORD *)(a3 + 1204) = 1;
    }
    else
    {
      *(_DWORD *)(a3 + 1204) = 3;
    }
    if ( !*(_DWORD *)(a3 + 1204)
      && (*(_QWORD *)(a3 + 1456) & 0x4000000000000LL) == 0
      && *(_BYTE *)(a3 + 44) == 1
      && (*(_QWORD *)(a3 + 1440) & 0x8000000000LL) != 0 )
    {
      *(_DWORD *)(a3 + 1204) = 3;
    }
    if ( *(_DWORD *)(a3 + 1204) == 3 )
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 0);
  }
  if ( *(_DWORD *)(a3 + 1204) == 3 && *(_DWORD *)(a3 + 1032) != 1 )
  {
    PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)1);
    PciSetHardwarePowerStatePassive(a3, 1LL);
    *(_DWORD *)(a3 + 1032) = 1;
    v37 = *(_QWORD *)(a3 + 80);
    *(_QWORD *)(a3 + 1416) = MEMORY[0xFFFFF78000000008];
    PciBus_PowerReference(v37, 1, v38, v39);
  }
  if ( *(_BYTE *)(a3 + 37) == 6 )
  {
    if ( *(_BYTE *)(a3 + 38) == 4 )
    {
      Status = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 64), 2u, 0x1F0000u, &v78);
      if ( Status < 0 )
      {
        v40 = *(_QWORD *)(a3 + 80);
        if ( (*(_DWORD *)(v40 + 648) & 0x200000) == 0 )
        {
          LODWORD(IoStatusBlock) = (*(_DWORD *)(a3 + 28) >> 5) & 7;
          LODWORD(ResultLength) = *(_DWORD *)(a3 + 28) & 0x1F;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(v40 + 760),
            3u,
            2u,
            0xAu,
            (__int64)&WPP_ef39cb5d4c5f3150a449d83ed1a9efb6_Traceguids,
            ResultLength,
            IoStatusBlock);
          PciDisconnectDevice(a3);
          PciSetHardwarePowerStatePassive(a3, 4LL);
        }
      }
      else
      {
        ZwClose(v78);
      }
    }
    if ( *(_BYTE *)(a3 + 37) == 6 && !*(_BYTE *)(a3 + 38) )
      return (unsigned int)Status;
  }
  v42 = v101;
  v43 = 8LL;
  v44 = &PciDeviceDefaultPropertyList;
  do
  {
    v42 += 8;
    v45 = *(_OWORD *)v44;
    v46 = *((_OWORD *)v44 + 1);
    v44 += 16;
    *(v42 - 8) = v45;
    v47 = *((_OWORD *)v44 - 6);
    *(v42 - 7) = v46;
    v48 = *((_OWORD *)v44 - 5);
    *(v42 - 6) = v47;
    v49 = *((_OWORD *)v44 - 4);
    *(v42 - 5) = v48;
    v50 = *((_OWORD *)v44 - 3);
    *(v42 - 4) = v49;
    v51 = *((_OWORD *)v44 - 2);
    *(v42 - 3) = v50;
    v52 = *((_OWORD *)v44 - 1);
    *(v42 - 2) = v51;
    *(v42 - 1) = v52;
    --v43;
  }
  while ( v43 );
  v53 = *(_BYTE *)(a3 + 44) == 0;
  v54 = *((_OWORD *)v44 + 1);
  *v42 = *(_OWORD *)v44;
  v55 = *((_OWORD *)v44 + 2);
  v42[1] = v54;
  v56 = *((_OWORD *)v44 + 3);
  v42[2] = v55;
  v42[3] = v56;
  if ( v53 )
    PciDeviceAssembleCustomProperties(a3, v101);
  else
    PciBridgeAssembleCustomProperties(a3, v101);
  p_Data = (int *)&Data;
  v58 = 34LL;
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
    --v58;
  }
  while ( v58 );
  return 0LL;
}
