/*
 * XREFs of PciDevice_Start @ 0x1C002FE90
 * Callers:
 *     <none>
 * Callees:
 *     PciProgramInterruptResource @ 0x1C0002E60 (PciProgramInterruptResource.c)
 *     PciDeviceCallCritical @ 0x1C000380C (PciDeviceCallCritical.c)
 *     PciReadSlotIdData @ 0x1C00046F0 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0004B80 (PciIsSameDevice.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0006020 (WPP_RECORDER_SF_qL.c)
 *     PciBus_PowerDereference @ 0x1C00060F0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0006190 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006580 (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x1C00066B0 (RtlStringCbPrintfW.c)
 *     PciDeviceEnableAtomics @ 0x1C0006C08 (PciDeviceEnableAtomics.c)
 *     PciSubtractiveDecodeBridge @ 0x1C0006FD8 (PciSubtractiveDecodeBridge.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     memcmp @ 0x1C0008FC0 (memcmp.c)
 *     memmove @ 0x1C00090C0 (memmove.c)
 *     WPP_RECORDER_SF_LL @ 0x1C00181E8 (WPP_RECORDER_SF_LL.c)
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1C002C24C (ExpressPortPrepareForLinkPowerManagement.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E970 (PciSetHardwarePowerStatePassive.c)
 *     PciGetRegistryValue @ 0x1C00349A0 (PciGetRegistryValue.c)
 *     PciCancelStateTransition @ 0x1C00375F4 (PciCancelStateTransition.c)
 *     ExpressInitializeObffValue @ 0x1C00395AC (ExpressInitializeObffValue.c)
 *     ExpressInitializeLtrValue @ 0x1C00396FC (ExpressInitializeLtrValue.c)
 *     PciProcessStartResources @ 0x1C003D480 (PciProcessStartResources.c)
 */

__int64 __fastcall PciDevice_Start(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  char v3; // r12
  __int64 v5; // r15
  __int64 Default; // r14
  __int64 v7; // r8
  _DWORD *v8; // rdx
  int v9; // ebx
  int started; // esi
  __int64 v11; // rdx
  __int64 v12; // r8
  _DEVICE_OBJECT *v13; // rcx
  _DEVICE_OBJECT *v14; // rbx
  unsigned int *PoolWithTag; // r14
  __int16 v16; // bx
  _BYTE *v17; // rcx
  unsigned __int64 v18; // rdx
  _DWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ebx
  __int16 v24; // cx
  unsigned __int8 v25; // al
  __int64 v26; // xmm1_8
  __int64 v27; // rcx
  __int64 v28; // rax
  __int128 *v30; // rax
  __int64 v31; // rcx
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  unsigned __int16 v40; // r9
  int ResultLength; // [rsp+20h] [rbp-E0h]
  PULONG ResultLengtha; // [rsp+20h] [rbp-E0h]
  PULONG ResultLengthb; // [rsp+20h] [rbp-E0h]
  ULONG BufferLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v46; // [rsp+50h] [rbp-B0h]
  size_t Size; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v49; // [rsp+68h] [rbp-98h] BYREF
  HANDLE DeviceRegKey; // [rsp+70h] [rbp-90h] BYREF
  void *Src; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v54[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE Data[14]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v56; // [rsp+DEh] [rbp-22h]
  __int16 v57; // [rsp+E6h] [rbp-1Ah]
  _BYTE Buf2[272]; // [rsp+1F0h] [rbp+F0h] BYREF
  wchar_t pszDest[16]; // [rsp+300h] [rbp+200h] BYREF
  wchar_t v60[16]; // [rsp+320h] [rbp+220h] BYREF

  v3 = 0;
  v5 = a2;
  if ( a3 && *(_DWORD *)a3 == 1114202960 )
    Default = *(_QWORD *)(a3 + 720);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_qL(Default, a2, 2, 10, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, a3, 1);
  v8 = dword_1C001C088;
  v9 = dword_1C001C088[*(int *)(a3 + 4)];
  if ( v9 >= 0 )
    *(_DWORD *)(a3 + 8) = 1;
  started = -1073741808;
  if ( v9 == -1073741271 )
  {
    v40 = 11;
  }
  else
  {
    if ( v9 != -1073741808 )
      goto LABEL_8;
    v40 = 12;
  }
  WPP_RECORDER_SF_LL(Default, (__int64)dword_1C001C088, v7, v40, ResultLength);
LABEL_8:
  LOBYTE(v8) = 4;
  WPP_RECORDER_SF_d(Default, (_DWORD)v8, 2, 13, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, v9);
  if ( v9 >= 0 )
  {
    if ( (*(_BYTE *)(a3 + 1432) & 0x10) != 0 )
      goto LABEL_79;
    if ( *(_DWORD *)(a3 + 1492) )
    {
      started = -1073741823;
      goto LABEL_79;
    }
    if ( *(_DWORD *)(a3 + 4) != 1 )
    {
      if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v54) < 0
        || !PciIsSameDevice(a3, (__int64)v54) )
      {
        *(_DWORD *)(a3 + 1492) |= 0x10000u;
        started = -1073741632;
        goto LABEL_79;
      }
      if ( *(_DWORD *)(a3 + 1032) == 4 )
      {
        PciBus_PowerReference(*(_QWORD *)(a3 + 80), 1);
        v3 = 1;
      }
      if ( (int)PciSetHardwarePowerStatePassive(a3, 1) < 0 )
      {
        *(_DWORD *)(a3 + 1492) |= 0x20000u;
        started = -1073741666;
        if ( v3 )
          PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
        goto LABEL_79;
      }
      v13 = *(_DEVICE_OBJECT **)(a3 + 64);
      *(_DWORD *)(a3 + 1032) = 1;
      PoSetPowerState(v13, DevicePowerState, (POWER_STATE)1);
    }
    if ( (*(_DWORD *)(a3 + 1432) & 0x1000000) == 0 && *(_QWORD *)(a3 + 136) )
    {
      ExpressInitializeLtrValue();
      ExpressInitializeObffValue(*(_QWORD *)(a3 + 136));
    }
    if ( (*(_BYTE *)(a3 + 1448) & 0x10) != 0 )
    {
      started = 0;
      goto LABEL_61;
    }
    started = PciProcessStartResources(a3, *(_QWORD *)(v5 + 8), *(_QWORD *)(v5 + 16), Buf2, a3 + 840);
    if ( started < 0 )
    {
      *(_DWORD *)(a3 + 1492) |= 0x40000u;
LABEL_60:
      if ( started >= 0 )
      {
LABEL_61:
        _InterlockedAnd64((volatile signed __int64 *)(a3 + 1432), 0xFFFFFFFFFFDFFFFFuLL);
        if ( (*(_DWORD *)(a3 + 1432) & 0x1000000) == 0 )
        {
          PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
          _InterlockedOr64((volatile signed __int64 *)(a3 + 1432), 0x1000000uLL);
        }
        if ( *(_DWORD *)a3 == 1114202960 )
          v28 = *(_QWORD *)(a3 + 720);
        else
          LODWORD(v28) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v11, v12);
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_qL(v28, v11, 2, 14, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, a3, 1);
        *(_DWORD *)(a3 + 4) = 1;
        return (unsigned int)started;
      }
LABEL_79:
      PciCancelStateTransition(a3, 1LL);
      return (unsigned int)started;
    }
    v14 = *(_DEVICE_OBJECT **)(a3 + 64);
    BufferLength = 0;
    v49 = 0;
    started = IoGetDeviceProperty(v14, DevicePropertyAllocatedResources, 0, 0LL, &BufferLength);
    if ( started == -1073741789 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, BufferLength, 0x42696350u);
      if ( !PoolWithTag )
      {
        started = -1073741670;
        goto LABEL_79;
      }
      started = IoGetDeviceProperty(v14, DevicePropertyAllocatedResources, BufferLength, PoolWithTag, &v49);
      if ( started >= 0 )
        goto LABEL_26;
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    }
    PoolWithTag = 0LL;
    if ( started < 0 )
      goto LABEL_79;
LABEL_26:
    v16 = 0;
    if ( PoolWithTag )
    {
      v17 = PoolWithTag + 5;
      v18 = (unsigned __int64)&PoolWithTag[5 * PoolWithTag[4] + 5];
      if ( (unsigned __int64)(PoolWithTag + 5) < v18 )
      {
        do
        {
          if ( *v17 == 1 )
            v16 |= 1u;
          if ( ((*v17 - 3) & 0xFB) == 0 )
            v16 |= 2u;
          v17 += 20;
        }
        while ( (unsigned __int64)v17 < v18 );
      }
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    }
    if ( (unsigned __int8)(*(_BYTE *)(a3 + 44) - 1) <= 1u && PciSubtractiveDecodeBridge(a3) )
      v16 |= 3u;
    if ( !PciEnableConsoleLockHandling || (*(_QWORD *)(a3 + 1432) & 0x100000000LL) == 0 )
      v16 |= 4u;
    *(_WORD *)(a3 + 60) = v16;
    v19 = (_DWORD *)(a3 + 160);
    if ( memcmp((const void *)(a3 + 160), Buf2, 0x104uLL) )
    {
      v30 = (__int128 *)Buf2;
      v31 = 2LL;
      do
      {
        v19 += 32;
        v32 = *v30;
        v33 = v30[1];
        v30 += 8;
        *((_OWORD *)v19 - 8) = v32;
        v34 = *(v30 - 6);
        *((_OWORD *)v19 - 7) = v33;
        v35 = *(v30 - 5);
        *((_OWORD *)v19 - 6) = v34;
        v36 = *(v30 - 4);
        *((_OWORD *)v19 - 5) = v35;
        v37 = *(v30 - 3);
        *((_OWORD *)v19 - 4) = v36;
        v38 = *(v30 - 2);
        *((_OWORD *)v19 - 3) = v37;
        v39 = *(v30 - 1);
        *((_OWORD *)v19 - 2) = v38;
        *((_OWORD *)v19 - 1) = v39;
        --v31;
      }
      while ( v31 );
      *v19 = *(_DWORD *)v30;
    }
    started = PciDeviceCallCritical(a3, v20, 0LL, (*(_BYTE *)(a3 + 1432) & 4) != 0);
    if ( started < 0 )
    {
      *(_DWORD *)(a3 + 1492) |= 0x80000u;
    }
    else
    {
      v21 = *(_QWORD *)(a3 + 136);
      if ( v21 )
      {
        ExpressPortPrepareForLinkPowerManagement(v21);
        PciDeviceEnableAtomics(*(_QWORD *)(a3 + 136));
      }
      started = PciProgramInterruptResource(a3);
      if ( started < 0 )
        goto LABEL_79;
      v22 = *(_QWORD *)(a3 + 80);
      v23 = *(_DWORD *)(a3 + 28);
      DeviceRegKey = 0LL;
      started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v22 + 232), 1u, 0x2001Fu, &DeviceRegKey);
      if ( started >= 0 )
      {
        LODWORD(ResultLengtha) = (unsigned __int8)v23 >> 5;
        started = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v23 & 0x1F, ResultLengtha);
        if ( started >= 0 )
        {
          Src = 0LL;
          LODWORD(Size) = 0;
          started = PciGetRegistryValue((PCWSTR)pszDest, (__int64)&Src, (__int64)&Size);
          if ( started >= 0 )
          {
            memmove(Data, Src, (unsigned int)Size);
            ExFreePoolWithTag(Src, 0x42696350u);
          }
        }
      }
      if ( DeviceRegKey )
        ZwClose(DeviceRegKey);
      if ( started < 0 )
        goto LABEL_79;
      v24 = *(_WORD *)(a3 + 1024);
      v25 = *(_BYTE *)(a3 + 44) - 1;
      v26 = *(_QWORD *)(a3 + 1016);
      v46 = v24;
      if ( v25 <= 1u )
      {
        v46 = v57;
        v24 = v57;
      }
      v57 = v24;
      v27 = *(_QWORD *)(a3 + 80);
      v56 = v26;
      Handle = 0LL;
      KeyHandle = 0LL;
      started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v27 + 232), 1u, 0x20006u, &Handle);
      if ( started >= 0 )
      {
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_DWORD *)&DestinationString.Length = 1441812;
        DestinationString.Buffer = (wchar_t *)L"BiosConfig";
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 576;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        started = ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
        if ( started >= 0 )
        {
          if ( KeyHandle )
          {
            LODWORD(ResultLengthb) = (*(_DWORD *)(a3 + 28) >> 5) & 7;
            started = RtlStringCbPrintfW(v60, 0x1CuLL, L"DEV_%02x&FUN_%02x", *(_DWORD *)(a3 + 28) & 0x1F, ResultLengthb);
            if ( started >= 0 )
            {
              RtlInitUnicodeString(&DestinationString, (PCWSTR)v60);
              started = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, Data, 0x120u);
            }
          }
        }
      }
      if ( Handle )
        ZwClose(Handle);
      if ( KeyHandle )
        ZwClose(KeyHandle);
    }
    goto LABEL_60;
  }
  return (unsigned int)v9;
}
