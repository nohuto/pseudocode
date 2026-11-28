/*
 * XREFs of PciDevice_Start @ 0x1C0030B90
 * Callers:
 *     <none>
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C0002480 (PciSubtractiveDecodeBridge.c)
 *     PciDeviceCallCritical @ 0x1C0002948 (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C00029E0 (PciProgramInterruptResource.c)
 *     PciReadSlotIdData @ 0x1C00036E0 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003B70 (PciIsSameDevice.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0004C40 (WPP_RECORDER_SF_qL.c)
 *     PciBus_PowerDereference @ 0x1C0004D10 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0004DB0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004E90 (WPP_RECORDER_SF_d.c)
 *     RtlStringCbPrintfW @ 0x1C0004F50 (RtlStringCbPrintfW.c)
 *     PciDeviceEnableAtomics @ 0x1C00063A0 (PciDeviceEnableAtomics.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0008DE0 (memcmp.c)
 *     memmove @ 0x1C0008F00 (memmove.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0017F18 (WPP_RECORDER_SF_LL.c)
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1C002C1FC (ExpressPortPrepareForLinkPowerManagement.c)
 *     PciProcessStartResources @ 0x1C002EFC0 (PciProcessStartResources.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002F850 (PciSetHardwarePowerStatePassive.c)
 *     PciGetRegistryValue @ 0x1C0033520 (PciGetRegistryValue.c)
 *     PciCancelStateTransition @ 0x1C0034820 (PciCancelStateTransition.c)
 *     ExpressInitializeObffValue @ 0x1C0038A04 (ExpressInitializeObffValue.c)
 *     ExpressInitializeLtrValue @ 0x1C003E610 (ExpressInitializeLtrValue.c)
 */

__int64 __fastcall PciDevice_Start(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  char v3; // r15
  __int64 v5; // r13
  __int64 Default; // r14
  __int64 v7; // r8
  _DWORD *v8; // rdx
  int v9; // ebx
  int started; // esi
  unsigned __int16 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  _DEVICE_OBJECT *v15; // rcx
  _DEVICE_OBJECT *v16; // rbx
  unsigned int *PoolWithTag; // r14
  __int16 v18; // bx
  _BYTE *v19; // rcx
  unsigned __int64 v20; // rdx
  _DWORD *v21; // rbx
  __int64 v22; // rdx
  char *v23; // rax
  __int64 v24; // rcx
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // ebx
  __int16 v36; // cx
  unsigned __int8 v37; // al
  __int64 v38; // xmm1_8
  __int64 v39; // rcx
  __int64 v40; // rax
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
  char Buf2[272]; // [rsp+1F0h] [rbp+F0h] BYREF
  wchar_t v59[16]; // [rsp+300h] [rbp+200h] BYREF
  wchar_t pszDest[16]; // [rsp+320h] [rbp+220h] BYREF

  v3 = 0;
  v5 = a2;
  if ( a3 && *(_DWORD *)a3 == 1114202960 )
    Default = *(_QWORD *)(a3 + 720);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_qL(Default, a2, 2, 10, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids, a3, 1);
  v8 = dword_1C001BB18;
  v9 = dword_1C001BB18[*(int *)(a3 + 4)];
  if ( v9 >= 0 )
    *(_DWORD *)(a3 + 8) = 1;
  started = -1073741808;
  if ( v9 == -1073741271 )
  {
    v11 = 11;
  }
  else
  {
    if ( v9 != -1073741808 )
      goto LABEL_12;
    v11 = 12;
  }
  WPP_RECORDER_SF_LL(Default, (__int64)dword_1C001BB18, v7, v11, ResultLength);
LABEL_12:
  LOBYTE(v8) = 4;
  WPP_RECORDER_SF_d(Default, (_DWORD)v8, 2, 13, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids, v9);
  if ( v9 < 0 )
    return (unsigned int)v9;
  if ( (*(_BYTE *)(a3 + 1432) & 0x10) != 0 )
    goto LABEL_17;
  if ( !*(_DWORD *)(a3 + 1492) )
  {
    if ( *(_DWORD *)(a3 + 4) != 1 )
    {
      if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v54) < 0
        || !PciIsSameDevice(a3, (__int64)v54) )
      {
        *(_DWORD *)(a3 + 1492) |= 0x10000u;
        started = -1073741632;
        goto LABEL_17;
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
        goto LABEL_17;
      }
      v15 = *(_DEVICE_OBJECT **)(a3 + 64);
      *(_DWORD *)(a3 + 1032) = 1;
      PoSetPowerState(v15, DevicePowerState, (POWER_STATE)1);
    }
    if ( (*(_DWORD *)(a3 + 1432) & 0x1000000) == 0 && *(_QWORD *)(a3 + 136) )
    {
      ExpressInitializeLtrValue();
      ExpressInitializeObffValue(*(_QWORD *)(a3 + 136));
    }
    if ( (*(_BYTE *)(a3 + 1448) & 0x10) != 0 )
    {
      started = 0;
      goto LABEL_84;
    }
    started = PciProcessStartResources(a3, *(_DWORD **)(v5 + 8), *(_QWORD *)(v5 + 16), Buf2, (void *)(a3 + 840));
    if ( started < 0 )
    {
      *(_DWORD *)(a3 + 1492) |= 0x40000u;
      goto LABEL_83;
    }
    v16 = *(_DEVICE_OBJECT **)(a3 + 64);
    BufferLength = 0;
    v49 = 0;
    started = IoGetDeviceProperty(v16, DevicePropertyAllocatedResources, 0, 0LL, &BufferLength);
    if ( started == -1073741789 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, BufferLength, 0x42696350u);
      if ( !PoolWithTag )
      {
        started = -1073741670;
        goto LABEL_17;
      }
      started = IoGetDeviceProperty(v16, DevicePropertyAllocatedResources, BufferLength, PoolWithTag, &v49);
      if ( started >= 0 )
        goto LABEL_42;
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    }
    PoolWithTag = 0LL;
    if ( started < 0 )
      goto LABEL_17;
LABEL_42:
    v18 = 0;
    if ( PoolWithTag )
    {
      v19 = PoolWithTag + 5;
      v20 = (unsigned __int64)&PoolWithTag[5 * PoolWithTag[4] + 5];
      if ( (unsigned __int64)(PoolWithTag + 5) < v20 )
      {
        do
        {
          if ( *v19 == 1 )
            v18 |= 1u;
          if ( ((*v19 - 3) & 0xFB) == 0 )
            v18 |= 2u;
          v19 += 20;
        }
        while ( (unsigned __int64)v19 < v20 );
      }
      ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    }
    if ( (unsigned __int8)(*(_BYTE *)(a3 + 44) - 1) <= 1u && PciSubtractiveDecodeBridge(a3) )
      v18 |= 3u;
    if ( !PciEnableConsoleLockHandling || (*(_QWORD *)(a3 + 1432) & 0x100000000LL) == 0 )
      v18 |= 4u;
    *(_WORD *)(a3 + 60) = v18;
    v21 = (_DWORD *)(a3 + 160);
    if ( memcmp((const void *)(a3 + 160), Buf2, 0x104uLL) )
    {
      v23 = Buf2;
      v24 = 2LL;
      do
      {
        v21 += 32;
        v25 = *(_OWORD *)v23;
        v26 = *((_OWORD *)v23 + 1);
        v23 += 128;
        *((_OWORD *)v21 - 8) = v25;
        v27 = *((_OWORD *)v23 - 6);
        *((_OWORD *)v21 - 7) = v26;
        v28 = *((_OWORD *)v23 - 5);
        *((_OWORD *)v21 - 6) = v27;
        v29 = *((_OWORD *)v23 - 4);
        *((_OWORD *)v21 - 5) = v28;
        v30 = *((_OWORD *)v23 - 3);
        *((_OWORD *)v21 - 4) = v29;
        v31 = *((_OWORD *)v23 - 2);
        *((_OWORD *)v21 - 3) = v30;
        v32 = *((_OWORD *)v23 - 1);
        *((_OWORD *)v21 - 2) = v31;
        *((_OWORD *)v21 - 1) = v32;
        --v24;
      }
      while ( v24 );
      *v21 = *(_DWORD *)v23;
    }
    started = PciDeviceCallCritical(a3, v22, 0LL, (*(_BYTE *)(a3 + 1432) & 4) != 0);
    if ( started >= 0 )
    {
      v33 = *(_QWORD *)(a3 + 136);
      if ( v33 )
      {
        ExpressPortPrepareForLinkPowerManagement(v33);
        PciDeviceEnableAtomics(*(_QWORD *)(a3 + 136));
      }
      started = PciProgramInterruptResource(a3);
      if ( started < 0 )
        goto LABEL_17;
      v34 = *(_QWORD *)(a3 + 80);
      v35 = *(_DWORD *)(a3 + 28);
      DeviceRegKey = 0LL;
      started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v34 + 232), 1u, 0x2001Fu, &DeviceRegKey);
      if ( started >= 0 )
      {
        LODWORD(ResultLengtha) = (unsigned __int8)v35 >> 5;
        started = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v35 & 0x1F, ResultLengtha);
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
        goto LABEL_17;
      v36 = *(_WORD *)(a3 + 1024);
      v37 = *(_BYTE *)(a3 + 44) - 1;
      v38 = *(_QWORD *)(a3 + 1016);
      v46 = v36;
      if ( v37 <= 1u )
      {
        v46 = v57;
        v36 = v57;
      }
      v57 = v36;
      v39 = *(_QWORD *)(a3 + 80);
      v56 = v38;
      Handle = 0LL;
      KeyHandle = 0LL;
      started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v39 + 232), 1u, 0x20006u, &Handle);
      if ( started >= 0 )
      {
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_DWORD *)&DestinationString.Length = 1441812;
        DestinationString.Buffer = L"BiosConfig";
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 576;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        started = ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
        if ( started >= 0 )
        {
          if ( KeyHandle )
          {
            LODWORD(ResultLengthb) = (*(_DWORD *)(a3 + 28) >> 5) & 7;
            started = RtlStringCbPrintfW(v59, 0x1CuLL, L"DEV_%02x&FUN_%02x", *(_DWORD *)(a3 + 28) & 0x1F, ResultLengthb);
            if ( started >= 0 )
            {
              RtlInitUnicodeString(&DestinationString, (PCWSTR)v59);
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
    else
    {
      *(_DWORD *)(a3 + 1492) |= 0x80000u;
    }
LABEL_83:
    if ( started < 0 )
      goto LABEL_17;
LABEL_84:
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1432), 0xFFFFFFFFFFDFFFFFuLL);
    if ( (*(_DWORD *)(a3 + 1432) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1432), 0x1000000uLL);
    }
    if ( *(_DWORD *)a3 == 1114202960 )
      v40 = *(_QWORD *)(a3 + 720);
    else
      LODWORD(v40) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v12, v13);
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_qL(v40, v12, 2, 14, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids, a3, 1);
    *(_DWORD *)(a3 + 4) = 1;
    return (unsigned int)started;
  }
  started = -1073741823;
LABEL_17:
  PciCancelStateTransition(a3, 1LL);
  return (unsigned int)started;
}
