/*
 * XREFs of PciDevice_Start @ 0x1C0039C60
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0002210 (PciDeviceCallCritical.c)
 *     WPP_RECORDER_SF_qL @ 0x1C00028F0 (WPP_RECORDER_SF_qL.c)
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     RtlStringCbPrintfW @ 0x1C0003000 (RtlStringCbPrintfW.c)
 *     PciIsSameDevice @ 0x1C0003F50 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004140 (PciReadSlotIdData.c)
 *     PciProgramInterruptResource @ 0x1C0005120 (PciProgramInterruptResource.c)
 *     _TlgWrite @ 0x1C0007184 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0007224 (_TlgKeywordOn.c)
 *     PciDeviceEnableAtomics @ 0x1C0009A8C (PciDeviceEnableAtomics.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     memcmp @ 0x1C000C370 (memcmp.c)
 *     memmove @ 0x1C000C480 (memmove.c)
 *     PciDecodesFromDeviceResources @ 0x1C0032870 (PciDecodesFromDeviceResources.c)
 *     PciCancelStateTransition @ 0x1C0034104 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0035C70 (PciBeginStateTransition.c)
 *     PciGetRegistryValue @ 0x1C0037080 (PciGetRegistryValue.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D290 (PciSetHardwarePowerStatePassive.c)
 *     ExpressInitializeObffValue @ 0x1C003F958 (ExpressInitializeObffValue.c)
 *     ExpressInitializeLtrValue @ 0x1C003FA78 (ExpressInitializeLtrValue.c)
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1C0040EC4 (ExpressPortPrepareForLinkPowerManagement.c)
 *     PciProcessStartResources @ 0x1C0044CA0 (PciProcessStartResources.c)
 *     PciEnableAcsForHierarchy @ 0x1C004F824 (PciEnableAcsForHierarchy.c)
 */

__int64 __fastcall PciDevice_Start(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  char v5; // bl
  __int64 result; // rax
  ULONGLONG v7; // rdx
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  int started; // esi
  int v13; // r8d
  int v14; // r9d
  _DEVICE_OBJECT *v15; // rcx
  unsigned int v16; // r14d
  _DWORD *v17; // rbx
  __int128 *v18; // rax
  __int64 v19; // rcx
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 v28; // rcx
  int v29; // ebx
  __int16 v30; // cx
  unsigned __int8 v31; // al
  __int64 v32; // xmm1_8
  __int64 v33; // rcx
  __int64 Default; // rax
  bool v35; // zf
  _DWORD *i; // rcx
  UINT32 cData[2]; // [rsp+20h] [rbp-E0h]
  UINT32 cDataa[2]; // [rsp+20h] [rbp-E0h]
  PULONG Disposition; // [rsp+30h] [rbp-D0h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v41; // [rsp+48h] [rbp-B8h]
  size_t Size; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  int v44; // [rsp+60h] [rbp-A0h] BYREF
  int v45; // [rsp+64h] [rbp-9Ch] BYREF
  int v46; // [rsp+68h] [rbp-98h] BYREF
  int v47; // [rsp+6Ch] [rbp-94h] BYREF
  int v48; // [rsp+70h] [rbp-90h] BYREF
  HANDLE DeviceRegKey; // [rsp+78h] [rbp-88h] BYREF
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v53[24]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE Data[14]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v55; // [rsp+EEh] [rbp-12h]
  __int16 v56; // [rsp+F6h] [rbp-Ah]
  _BYTE Buf2[272]; // [rsp+200h] [rbp+100h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+310h] [rbp+210h] BYREF
  int *v59; // [rsp+330h] [rbp+230h]
  __int64 v60; // [rsp+338h] [rbp+238h]
  int *v61; // [rsp+340h] [rbp+240h]
  __int64 v62; // [rsp+348h] [rbp+248h]
  int *v63; // [rsp+350h] [rbp+250h]
  __int64 v64; // [rsp+358h] [rbp+258h]
  int *v65; // [rsp+360h] [rbp+260h]
  __int64 v66; // [rsp+368h] [rbp+268h]
  int *v67; // [rsp+370h] [rbp+270h]
  __int64 v68; // [rsp+378h] [rbp+278h]
  wchar_t pszDest[16]; // [rsp+380h] [rbp+280h] BYREF
  wchar_t v70[16]; // [rsp+3A0h] [rbp+2A0h] BYREF

  v5 = 0;
  result = PciBeginStateTransition(a3, 1);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(a3 + 1440);
    if ( (v8 & 0x10) == 0 )
    {
      if ( *(_BYTE *)(a3 + 44) != 1 || !*(_BYTE *)(a3 + 50) || (v8 & 0x8000000000LL) == 0 )
      {
        if ( !*(_DWORD *)(a3 + 1500) )
        {
          if ( (v8 & 0x2000000000LL) != 0 )
            PciEnableAcsForHierarchy(a3, 12LL, 12LL);
          if ( *(_DWORD *)(a3 + 4) != 1 )
          {
            if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v53) < 0
              || !PciIsSameDevice(a3, (__int64)v53) )
            {
              *(_DWORD *)(a3 + 1500) |= 0x10000u;
              started = -1073741632;
              goto LABEL_10;
            }
            if ( *(_DWORD *)(a3 + 1032) == 4 )
            {
              PciBus_PowerReference(*(_QWORD *)(a3 + 80), 1, v13, v14);
              v5 = 1;
            }
            if ( (int)PciSetHardwarePowerStatePassive(a3, 1LL) < 0 )
            {
              *(_DWORD *)(a3 + 1500) |= 0x20000u;
              started = -1073741666;
              if ( v5 )
                PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
              goto LABEL_10;
            }
            v15 = *(_DEVICE_OBJECT **)(a3 + 64);
            *(_DWORD *)(a3 + 1032) = 1;
            PoSetPowerState(v15, DevicePowerState, (POWER_STATE)1);
            *(_QWORD *)(a3 + 1416) = MEMORY[0xFFFFF78000000008];
          }
          if ( (*(_DWORD *)(a3 + 1440) & 0x1000000) == 0 && *(_QWORD *)(a3 + 136) )
          {
            ExpressInitializeLtrValue();
            ExpressInitializeObffValue(*(_QWORD *)(a3 + 136));
          }
          if ( (*(_BYTE *)(a3 + 1456) & 0x10) != 0 )
          {
            v16 = 0;
            started = 0;
          }
          else
          {
            v16 = 0;
            started = PciProcessStartResources(a3, *(_QWORD *)(a2 + 8), *(_QWORD *)(a2 + 16), Buf2, a3 + 840);
            if ( started >= 0 )
            {
              started = PciDecodesFromDeviceResources(a3, (_WORD *)(a3 + 60));
              if ( started < 0 )
                goto LABEL_10;
              v17 = (_DWORD *)(a3 + 160);
              if ( memcmp((const void *)(a3 + 160), Buf2, 0x104uLL) )
              {
                v18 = (__int128 *)Buf2;
                v19 = 2LL;
                do
                {
                  v17 += 32;
                  v20 = *v18;
                  v21 = v18[1];
                  v18 += 8;
                  *((_OWORD *)v17 - 8) = v20;
                  v22 = *(v18 - 6);
                  *((_OWORD *)v17 - 7) = v21;
                  v23 = *(v18 - 5);
                  *((_OWORD *)v17 - 6) = v22;
                  v24 = *(v18 - 4);
                  *((_OWORD *)v17 - 5) = v23;
                  v25 = *(v18 - 3);
                  *((_OWORD *)v17 - 4) = v24;
                  v26 = *(v18 - 2);
                  *((_OWORD *)v17 - 3) = v25;
                  v27 = *(v18 - 1);
                  *((_OWORD *)v17 - 2) = v26;
                  *((_OWORD *)v17 - 1) = v27;
                  --v19;
                }
                while ( v19 );
                *v17 = *(_DWORD *)v18;
              }
              started = PciDeviceCallCritical(a3, (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware, 0LL);
              if ( started >= 0 )
              {
                if ( *(_QWORD *)(a3 + 136) )
                {
                  ExpressPortPrepareForLinkPowerManagement();
                  PciDeviceEnableAtomics(*(_QWORD *)(a3 + 136));
                }
                started = PciProgramInterruptResource(a3);
                if ( started < 0 )
                  goto LABEL_10;
                v28 = *(_QWORD *)(a3 + 80);
                v29 = *(_DWORD *)(a3 + 28);
                DeviceRegKey = 0LL;
                started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v28 + 232), 1u, 0x2001Fu, &DeviceRegKey);
                if ( started >= 0 )
                {
                  cData[0] = (unsigned __int8)v29 >> 5;
                  started = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v29 & 0x1F, *(_QWORD *)cData);
                  if ( started >= 0 )
                  {
                    Src = 0LL;
                    LODWORD(Size) = 0;
                    started = PciGetRegistryValue((PCWSTR)pszDest, L"BiosConfig", DeviceRegKey, 3, &Src, (ULONG *)&Size);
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
                  v30 = *(_WORD *)(a3 + 1024);
                  v31 = *(_BYTE *)(a3 + 44) - 1;
                  v32 = *(_QWORD *)(a3 + 1016);
                  v41 = v30;
                  if ( v31 <= 1u )
                  {
                    v41 = v56;
                    v30 = v56;
                  }
                  v56 = v30;
                  v33 = *(_QWORD *)(a3 + 80);
                  v55 = v32;
                  Handle = 0LL;
                  KeyHandle = 0LL;
                  started = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v33 + 232), 1u, 0x20006u, &Handle);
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
                        cDataa[0] = (*(_DWORD *)(a3 + 28) >> 5) & 7;
                        started = RtlStringCbPrintfW(
                                    v70,
                                    0x1CuLL,
                                    L"DEV_%02x&FUN_%02x",
                                    *(_DWORD *)(a3 + 28) & 0x1F,
                                    *(_QWORD *)cDataa);
                        if ( started >= 0 )
                        {
                          RtlInitUnicodeString(&DestinationString, (PCWSTR)v70);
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
              else
              {
                *(_DWORD *)(a3 + 1500) |= 0x80000u;
              }
            }
            else
            {
              *(_DWORD *)(a3 + 1500) |= 0x40000u;
            }
            if ( started < 0 )
              goto LABEL_10;
          }
          _InterlockedAnd64((volatile signed __int64 *)(a3 + 1440), 0xFFFFFFFFFFDFFFFFuLL);
          if ( (*(_DWORD *)(a3 + 1440) & 0x1000000) == 0 )
          {
            PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
            _InterlockedOr64((volatile signed __int64 *)(a3 + 1440), 0x1000000uLL);
          }
          if ( *(_DWORD *)a3 == 1114202960 )
            Default = *(_QWORD *)(a3 + 760);
          else
            Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
          LODWORD(Disposition) = 1;
          WPP_RECORDER_SF_qL(
            Default,
            4u,
            2u,
            0xEu,
            (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids,
            a3,
            Disposition);
          v35 = PciKSREnabled == 0;
          *(_DWORD *)(a3 + 4) = 1;
          if ( !v35 && PciKsrDataCount )
          {
            for ( i = (_DWORD *)PciKsrData; *i != *(_DWORD *)(a3 + 24) || i[1] != *(_DWORD *)(a3 + 28); i += 3 )
            {
              if ( ++v16 >= PciKsrDataCount )
                return (unsigned int)started;
            }
            *(_WORD *)(PciKsrData + 12LL * v16 + 10) |= 1u;
          }
          return (unsigned int)started;
        }
        started = -1073741823;
LABEL_10:
        PciCancelStateTransition(a3, 1);
        return (unsigned int)started;
      }
      if ( (unsigned int)dword_1C00280D0 > 5 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)0x8000000000LL, v7) )
        {
          v44 = *(unsigned __int16 *)(a3 + 32);
          v45 = *(unsigned __int16 *)(a3 + 34);
          v46 = *(unsigned __int8 *)(a3 + 36);
          v47 = *(unsigned __int16 *)(a3 + 40);
          v48 = *(unsigned __int16 *)(a3 + 42);
          v59 = &v44;
          v61 = &v45;
          v63 = &v46;
          v65 = &v47;
          v67 = &v48;
          v60 = 4LL;
          v62 = 4LL;
          v64 = 4LL;
          v66 = 4LL;
          v68 = 4LL;
          TlgWrite(v9, &unk_1C0020C6F, v10, v11, 7u, &pData);
        }
      }
    }
    started = -1073741808;
    goto LABEL_10;
  }
  return result;
}
