/*
 * XREFs of PciDevice_Start @ 0x1C0032D30
 * Callers:
 *     <none>
 * Callees:
 *     PciProgramInterruptResource @ 0x1C00033E0 (PciProgramInterruptResource.c)
 *     PciDeviceCallCritical @ 0x1C0003570 (PciDeviceCallCritical.c)
 *     PciIsSameDevice @ 0x1C00050F0 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C00052A0 (PciReadSlotIdData.c)
 *     WPP_RECORDER_SF_qL @ 0x1C00059A0 (WPP_RECORDER_SF_qL.c)
 *     PciBus_PowerDereference @ 0x1C0005A80 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 *     RtlStringCbPrintfW @ 0x1C00060D0 (RtlStringCbPrintfW.c)
 *     PciDeviceEnableAtomics @ 0x1C00095CC (PciDeviceEnableAtomics.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     memcmp @ 0x1C000A7D0 (memcmp.c)
 *     memmove @ 0x1C000A980 (memmove.c)
 *     PciDecodesFromDeviceResources @ 0x1C002FAD0 (PciDecodesFromDeviceResources.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0030F40 (PciSetHardwarePowerStatePassive.c)
 *     PciBeginStateTransition @ 0x1C00333A0 (PciBeginStateTransition.c)
 *     PciGetRegistryValue @ 0x1C0036E40 (PciGetRegistryValue.c)
 *     PciCancelStateTransition @ 0x1C0039248 (PciCancelStateTransition.c)
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1C003D4AC (ExpressPortPrepareForLinkPowerManagement.c)
 *     PciProcessStartResources @ 0x1C0040020 (PciProcessStartResources.c)
 *     ExpressInitializeObffValue @ 0x1C0041970 (ExpressInitializeObffValue.c)
 *     ExpressInitializeLtrValue @ 0x1C004270C (ExpressInitializeLtrValue.c)
 *     PciEnableAcsForHierarchy @ 0x1C004D774 (PciEnableAcsForHierarchy.c)
 */

__int64 __fastcall PciDevice_Start(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  char v5; // r14
  __int64 result; // rax
  int v7; // edx
  __int64 v8; // rax
  _DEVICE_OBJECT *v9; // rcx
  unsigned int v10; // r14d
  int started; // esi
  _DWORD *v12; // rbx
  __int64 v13; // rcx
  int v14; // ebx
  __int16 v15; // cx
  unsigned __int8 v16; // al
  __int64 v17; // xmm1_8
  __int64 v18; // rcx
  __int64 v19; // rax
  bool v20; // zf
  __int128 *v21; // rax
  __int64 v22; // rcx
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  _DWORD *i; // rcx
  PUNICODE_STRING Class; // [rsp+20h] [rbp-E0h]
  PUNICODE_STRING Classa; // [rsp+20h] [rbp-E0h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v35; // [rsp+48h] [rbp-B8h]
  size_t Size; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-A0h] BYREF
  void *Src; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v42[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE Data[14]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v44; // [rsp+CEh] [rbp-32h]
  __int16 v45; // [rsp+D6h] [rbp-2Ah]
  _BYTE Buf2[272]; // [rsp+1E0h] [rbp+E0h] BYREF
  wchar_t pszDest[16]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wchar_t v48[16]; // [rsp+310h] [rbp+210h] BYREF

  v5 = 0;
  result = PciBeginStateTransition(a3, 1LL);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(a3 + 1432);
    if ( (v8 & 0x10) != 0 )
    {
      started = -1073741808;
      goto LABEL_55;
    }
    if ( *(_DWORD *)(a3 + 1492) )
    {
      started = -1073741823;
      goto LABEL_55;
    }
    if ( (v8 & 0x2000000000LL) != 0 )
      PciEnableAcsForHierarchy(a3, 12LL, 12LL);
    if ( *(_DWORD *)(a3 + 4) != 1 )
    {
      if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v42) < 0
        || !PciIsSameDevice(a3, (__int64)v42) )
      {
        *(_DWORD *)(a3 + 1492) |= 0x10000u;
        started = -1073741632;
        goto LABEL_55;
      }
      if ( *(_DWORD *)(a3 + 1032) == 4 )
      {
        PciBus_PowerReference(*(_QWORD *)(a3 + 80), 1);
        v5 = 1;
      }
      if ( (int)PciSetHardwarePowerStatePassive(a3, 1) < 0 )
      {
        *(_DWORD *)(a3 + 1492) |= 0x20000u;
        started = -1073741666;
        if ( v5 )
          PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
        goto LABEL_55;
      }
      v9 = *(_DEVICE_OBJECT **)(a3 + 64);
      *(_DWORD *)(a3 + 1032) = 1;
      PoSetPowerState(v9, DevicePowerState, (POWER_STATE)1);
    }
    if ( (*(_DWORD *)(a3 + 1432) & 0x1000000) == 0 && *(_QWORD *)(a3 + 136) )
    {
      ExpressInitializeLtrValue();
      ExpressInitializeObffValue(*(_QWORD *)(a3 + 136));
    }
    if ( (*(_BYTE *)(a3 + 1448) & 0x10) != 0 )
    {
      v10 = 0;
      started = 0;
LABEL_43:
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1432), 0xFFFFFFFFFFDFFFFFuLL);
      if ( (*(_DWORD *)(a3 + 1432) & 0x1000000) == 0 )
      {
        PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
        _InterlockedOr64((volatile signed __int64 *)(a3 + 1432), 0x1000000uLL);
      }
      if ( *(_DWORD *)a3 == 1114202960 )
        v19 = *(_QWORD *)(a3 + 728);
      else
        LODWORD(v19) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_qL(v19, v7, 2, 14, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, a3, 1);
      v20 = PciKSREnabled == 0;
      *(_DWORD *)(a3 + 4) = 1;
      if ( !v20 && PciKsrDataCount )
      {
        for ( i = (_DWORD *)PciKsrData; *i != *(_DWORD *)(a3 + 24) || i[1] != *(_DWORD *)(a3 + 28); i += 3 )
        {
          if ( ++v10 >= PciKsrDataCount )
            return (unsigned int)started;
        }
        *(_WORD *)(PciKsrData + 12LL * v10 + 10) |= 1u;
      }
      return (unsigned int)started;
    }
    v10 = 0;
    started = PciProcessStartResources(a3, *(_QWORD *)(a2 + 8), *(_QWORD *)(a2 + 16), Buf2, a3 + 840);
    if ( started < 0 )
    {
      *(_DWORD *)(a3 + 1492) |= 0x40000u;
    }
    else
    {
      started = PciDecodesFromDeviceResources(a3, (_WORD *)(a3 + 60));
      if ( started < 0 )
        goto LABEL_55;
      v12 = (_DWORD *)(a3 + 160);
      if ( memcmp((const void *)(a3 + 160), Buf2, 0x104uLL) )
      {
        v21 = (__int128 *)Buf2;
        v22 = 2LL;
        do
        {
          v12 += 32;
          v23 = *v21;
          v24 = v21[1];
          v21 += 8;
          *((_OWORD *)v12 - 8) = v23;
          v25 = *(v21 - 6);
          *((_OWORD *)v12 - 7) = v24;
          v26 = *(v21 - 5);
          *((_OWORD *)v12 - 6) = v25;
          v27 = *(v21 - 4);
          *((_OWORD *)v12 - 5) = v26;
          v28 = *(v21 - 3);
          *((_OWORD *)v12 - 4) = v27;
          v29 = *(v21 - 2);
          *((_OWORD *)v12 - 3) = v28;
          v30 = *(v21 - 1);
          *((_OWORD *)v12 - 2) = v29;
          *((_OWORD *)v12 - 1) = v30;
          --v22;
        }
        while ( v22 );
        *v12 = *(_DWORD *)v21;
      }
      started = PciDeviceCallCritical(a3, (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware, 0LL);
      if ( started < 0 )
      {
        *(_DWORD *)(a3 + 1492) |= 0x80000u;
      }
      else
      {
        if ( *(_QWORD *)(a3 + 136) )
        {
          ExpressPortPrepareForLinkPowerManagement();
          PciDeviceEnableAtomics(*(_QWORD *)(a3 + 136));
        }
        started = PciProgramInterruptResource(a3);
        if ( started < 0 )
          goto LABEL_55;
        v13 = *(_QWORD *)(a3 + 80);
        v14 = *(_DWORD *)(a3 + 28);
        DeviceRegKey = 0LL;
        started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v13 + 232), 1u, 0x2001Fu, &DeviceRegKey);
        if ( started >= 0 )
        {
          LODWORD(Class) = (unsigned __int8)v14 >> 5;
          started = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v14 & 0x1F, Class);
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
        if ( started >= 0 )
        {
          v15 = *(_WORD *)(a3 + 1024);
          v16 = *(_BYTE *)(a3 + 44) - 1;
          v17 = *(_QWORD *)(a3 + 1016);
          v35 = v15;
          if ( v16 <= 1u )
          {
            v35 = v45;
            v15 = v45;
          }
          v45 = v15;
          v18 = *(_QWORD *)(a3 + 80);
          v44 = v17;
          Handle = 0LL;
          KeyHandle = 0LL;
          started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v18 + 232), 1u, 0x20006u, &Handle);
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
                LODWORD(Classa) = (*(_DWORD *)(a3 + 28) >> 5) & 7;
                started = RtlStringCbPrintfW(v48, 0x1CuLL, L"DEV_%02x&FUN_%02x", *(_DWORD *)(a3 + 28) & 0x1F, Classa);
                if ( started >= 0 )
                {
                  RtlInitUnicodeString(&DestinationString, (PCWSTR)v48);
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
      }
    }
    if ( started >= 0 )
      goto LABEL_43;
LABEL_55:
    PciCancelStateTransition(a3, 1LL);
    return (unsigned int)started;
  }
  return result;
}
