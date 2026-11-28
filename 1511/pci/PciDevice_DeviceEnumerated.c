/*
 * XREFs of PciDevice_DeviceEnumerated @ 0x1C00356A0
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002CF0 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C0004D10 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0004DB0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005AFC (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0008F00 (memmove.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002F850 (PciSetHardwarePowerStatePassive.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0036260 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0036470 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0038160 (PciBridgeAssembleCustomProperties.c)
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rcx
  _DWORD *v5; // r12
  int v6; // r15d
  ULONG v7; // r13d
  HANDLE v8; // rdi
  _DWORD *PoolWithTag; // r14
  NTSTATUS v10; // edi
  NTSTATUS v11; // eax
  _DWORD *v12; // rax
  _DEVICE_OBJECT *v13; // rcx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v15; // rax
  _IRP *v16; // rdx
  NTSTATUS Status; // r15d
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v21; // rcx
  int v22; // r14d
  HANDLE v23; // rdi
  _DWORD *v24; // r13
  NTSTATUS v25; // edi
  NTSTATUS v26; // eax
  _DWORD *v27; // rax
  int v28; // r14d
  __int64 v29; // rcx
  __int64 v30; // rcx
  _OWORD *v32; // rax
  __int64 v33; // rdx
  DEVPROPKEY **v34; // rcx
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  bool v43; // zf
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  int *p_Data; // rbx
  __int64 v48; // rdi
  PULONG ResultLength; // [rsp+28h] [rbp-D8h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-D0h]
  ULONG v51; // [rsp+40h] [rbp-C0h]
  ULONG v52; // [rsp+44h] [rbp-BCh] BYREF
  ULONG Length; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v54[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v57; // [rsp+60h] [rbp-A0h]
  ULONG v58; // [rsp+64h] [rbp-9Ch] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-98h] BYREF
  ULONG v60; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v61; // [rsp+78h] [rbp-88h] BYREF
  HANDLE v62; // [rsp+80h] [rbp-80h] BYREF
  __int64 v63; // [rsp+90h] [rbp-70h] BYREF
  __int64 v64; // [rsp+98h] [rbp-68h]
  __int64 v65; // [rsp+A0h] [rbp-60h]
  void (__fastcall *v66)(__int64); // [rsp+A8h] [rbp-58h]
  __int64 v67; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+B8h] [rbp-48h]
  __int64 (__fastcall *v69)(__int64, _BYTE *); // [rsp+C0h] [rbp-40h]
  __int64 v70; // [rsp+C8h] [rbp-38h]
  __int64 v71; // [rsp+D0h] [rbp-30h]
  _IO_STATUS_BLOCK v72; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING v73; // [rsp+F0h] [rbp-10h] BYREF
  _UNICODE_STRING ValueName; // [rsp+100h] [rbp+0h] BYREF
  struct _KEVENT Event; // [rsp+110h] [rbp+10h] BYREF
  _OBJECT_ATTRIBUTES v76; // [rsp+128h] [rbp+28h] BYREF
  _UNICODE_STRING v77; // [rsp+158h] [rbp+58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+168h] [rbp+68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+198h] [rbp+98h] BYREF
  __int128 v80; // [rsp+1B0h] [rbp+B0h]
  __int128 v81; // [rsp+1C0h] [rbp+C0h]
  _BYTE v82[20]; // [rsp+1F0h] [rbp+F0h] BYREF
  char Data; // [rsp+204h] [rbp+104h] BYREF

  if ( (*(_QWORD *)(a3 + 1432) & 0x200000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(*(PDEVICE_OBJECT *)(a3 + 64));
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1432), 0x200000000uLL);
  }
  v4 = *(_DEVICE_OBJECT **)(a3 + 64);
  v5 = 0LL;
  DeviceRegKey = 0LL;
  v57 = 0;
  v6 = 0;
  v7 = 0;
  if ( IoOpenDeviceRegistryKey(v4, 1u, 0x20019u, &DeviceRegKey) >= 0 )
  {
    v8 = DeviceRegKey;
    KeyHandle = 0LL;
    Length = 0;
    PoolWithTag = 0LL;
    v60 = 0;
    RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v8;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v10 >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"SettleTimeRequired");
      v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &Length);
      v10 = v11;
      if ( v11 == -1073741789 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, Length, 0x42696350u);
        if ( PoolWithTag )
        {
          v10 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, Length, &v60);
          if ( v10 >= 0 )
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
                v57 = Length;
              }
              else
              {
                v10 = -1073741670;
              }
            }
            else
            {
              v10 = -1073741811;
            }
          }
        }
        else
        {
          v10 = -1073741670;
        }
      }
      else if ( v11 >= 0 )
      {
        v10 = -1073741823;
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
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a3 + 80) + 608LL), 0x800000u);
  v13 = *(_DEVICE_OBJECT **)(a3 + 64);
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  *(_QWORD *)&v80 = &GUID_D3COLD_SUPPORT_INTERFACE;
  *(_QWORD *)&v81 = &v63;
  DWORD2(v80) = 65608;
  *((_QWORD *)&v81 + 1) = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(v13);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v15 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &v72);
  v16 = v15;
  if ( v15 )
  {
    v18 = v80;
    v15->IoStatus.Status = -1073741637;
    v19 = v81;
    v15->IoStatus.Information = 0LL;
    CurrentStackLocation = v15->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.Create.SecurityContext = v18;
    CurrentStackLocation[-1].MinorFunction = 8;
    *((_OWORD *)&CurrentStackLocation[-1].Parameters.MountVolume + 1) = v19;
    Status = IofCallDriver(AttachedDeviceReference, v16);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v72.Status;
    }
    if ( Status >= 0 )
    {
      ObfDereferenceObject(AttachedDeviceReference);
      Status = v72.Status;
      goto LABEL_38;
    }
  }
  else
  {
    Status = -1073741670;
  }
  if ( AttachedDeviceReference )
    ObfDereferenceObject(AttachedDeviceReference);
LABEL_38:
  if ( Status >= 0 )
  {
    Status = v69(v64, v54);
    if ( Status >= 0 && v54[0] )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1432), 0x20000000uLL);
    if ( v66 )
      v66(v64);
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
    v21 = *(_DEVICE_OBJECT **)(a3 + 64);
    v61 = 0LL;
    v51 = 0;
    v22 = 0;
    if ( IoOpenDeviceRegistryKey(v21, 1u, 0x20019u, &v61) >= 0 )
    {
      v23 = v61;
      Handle = 0LL;
      v52 = 0;
      v24 = 0LL;
      v58 = 0;
      RtlInitUnicodeString(&v77, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
      v76.Length = 48;
      v76.ObjectName = &v77;
      v76.RootDirectory = v23;
      v76.Attributes = 576;
      *(_OWORD *)&v76.SecurityDescriptor = 0LL;
      v25 = ZwOpenKey(&Handle, 0x20019u, &v76);
      if ( v25 >= 0 )
      {
        RtlInitUnicodeString(&v73, L"D3ColdSupported");
        v26 = ZwQueryValueKey(Handle, &v73, KeyValuePartialInformation, 0LL, 0, &v52);
        v25 = v26;
        if ( v26 == -1073741789 )
        {
          v24 = ExAllocatePoolWithTag((POOL_TYPE)257, v52, 0x42696350u);
          if ( v24 )
          {
            v25 = ZwQueryValueKey(Handle, &v73, KeyValuePartialInformation, v24, v52, &v58);
            if ( v25 >= 0 )
            {
              if ( v24[1] == 4 )
              {
                v52 -= 12;
                v27 = ExAllocatePoolWithTag((POOL_TYPE)257, v52, 0x42696350u);
                v5 = v27;
                if ( v27 )
                {
                  memmove(v27, v24 + 3, v52);
                  v51 = v52;
                }
                else
                {
                  v25 = -1073741670;
                }
              }
              else
              {
                v25 = -1073741811;
              }
            }
          }
          else
          {
            v25 = -1073741670;
          }
        }
        else if ( v26 >= 0 )
        {
          v25 = -1073741823;
        }
      }
      if ( Handle )
        ZwClose(Handle);
      if ( v24 )
        ExFreePoolWithTag(v24, 0x42696350u);
      if ( v25 >= 0 )
      {
        if ( v51 == 4 )
          v22 = 3 - (*v5 != 0);
        ExFreePoolWithTag(v5, 0x42696350u);
      }
      else
      {
        v22 = 1;
      }
    }
    if ( v61 )
      ZwClose(v61);
    v28 = v22 - 2;
    if ( v28 )
    {
      if ( v28 == 1 )
        *(_DWORD *)(a3 + 1204) = 1;
    }
    else
    {
      *(_DWORD *)(a3 + 1204) = 3;
    }
    if ( *(_DWORD *)(a3 + 1204) == 3 )
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 0);
  }
  if ( *(_DWORD *)(a3 + 1204) == 3 && *(_DWORD *)(a3 + 1032) != 1 )
  {
    PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)1);
    PciSetHardwarePowerStatePassive(a3, 1);
    v29 = *(_QWORD *)(a3 + 80);
    *(_DWORD *)(a3 + 1032) = 1;
    PciBus_PowerReference(v29, 1);
  }
  if ( *(_BYTE *)(a3 + 37) == 6 )
  {
    if ( *(_BYTE *)(a3 + 38) == 4 )
    {
      Status = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 64), 2u, 0x1F0000u, &v62);
      if ( Status < 0 )
      {
        v30 = *(_QWORD *)(a3 + 80);
        if ( (*(_DWORD *)(v30 + 608) & 0x200000) == 0 )
        {
          LODWORD(IoStatusBlock) = (*(_DWORD *)(a3 + 28) >> 5) & 7;
          LODWORD(ResultLength) = *(_DWORD *)(a3 + 28) & 0x1F;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(v30 + 720),
            3u,
            2u,
            0xAu,
            (__int64)&WPP_29faf2d027328d61e3a44d9330906e85_Traceguids,
            ResultLength,
            IoStatusBlock);
          PciDisconnectDevice(a3);
          PciSetHardwarePowerStatePassive(a3, 4);
        }
      }
      else
      {
        ZwClose(v62);
      }
    }
    if ( *(_BYTE *)(a3 + 37) == 6 && !*(_BYTE *)(a3 + 38) )
      return (unsigned int)Status;
  }
  v32 = v82;
  v33 = 8LL;
  v34 = &PciDeviceDefaultPropertyList;
  do
  {
    v32 += 8;
    v35 = *(_OWORD *)v34;
    v36 = *((_OWORD *)v34 + 1);
    v34 += 16;
    *(v32 - 8) = v35;
    v37 = *((_OWORD *)v34 - 6);
    *(v32 - 7) = v36;
    v38 = *((_OWORD *)v34 - 5);
    *(v32 - 6) = v37;
    v39 = *((_OWORD *)v34 - 4);
    *(v32 - 5) = v38;
    v40 = *((_OWORD *)v34 - 3);
    *(v32 - 4) = v39;
    v41 = *((_OWORD *)v34 - 2);
    *(v32 - 3) = v40;
    v42 = *((_OWORD *)v34 - 1);
    *(v32 - 2) = v41;
    *(v32 - 1) = v42;
    --v33;
  }
  while ( v33 );
  v43 = *(_BYTE *)(a3 + 44) == 0;
  v44 = *((_OWORD *)v34 + 1);
  *v32 = *(_OWORD *)v34;
  v45 = *((_OWORD *)v34 + 2);
  v32[1] = v44;
  v46 = *((_OWORD *)v34 + 3);
  v32[2] = v45;
  v32[3] = v46;
  if ( v43 )
    PciDeviceAssembleCustomProperties(a3, v82);
  else
    PciBridgeAssembleCustomProperties(a3, v82);
  p_Data = (int *)&Data;
  v48 = 34LL;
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
    --v48;
  }
  while ( v48 );
  return 0LL;
}
