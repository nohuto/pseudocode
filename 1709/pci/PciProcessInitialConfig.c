/*
 * XREFs of PciProcessInitialConfig @ 0x1C0035D60
 * Callers:
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0003000 (RtlStringCbPrintfW.c)
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     PciIsSameDevice @ 0x1C0003F50 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     memmove @ 0x1C000C480 (memmove.c)
 *     PciGetSavedSlotInformation @ 0x1C00329DC (PciGetSavedSlotInformation.c)
 *     PciGetRegistryValue @ 0x1C0037080 (PciGetRegistryValue.c)
 */

__int64 __fastcall PciProcessInitialConfig(__int64 a1, __int64 *a2, __int64 *a3, _BYTE *a4)
{
  int v4; // ebx
  __int64 v6; // rcx
  NTSTATUS RegistryValue; // esi
  __int64 v11; // xmm0_8
  __int16 v12; // ax
  __int64 v13; // xmm0_8
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // r15
  _DEVICE_OBJECT *v17; // rcx
  NTSTATUS v18; // esi
  __int64 v19; // r9
  __int16 v20; // ax
  __int16 v21; // ax
  __int16 v22; // cx
  __int64 v24; // rcx
  __int64 v25; // rcx
  _DWORD *v26; // rax
  int v27; // r8d
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r9
  int v32; // r8d
  void *v33; // [rsp+20h] [rbp-E0h]
  _WORD v34[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int Size; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int Size_4; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  int v41; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v42[20]; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h]
  __int64 v44; // [rsp+80h] [rbp-80h] BYREF
  int v45; // [rsp+88h] [rbp-78h]
  __int16 v46; // [rsp+8Ch] [rbp-74h]
  __int64 v47; // [rsp+8Eh] [rbp-72h] BYREF
  __int16 v48; // [rsp+96h] [rbp-6Ah]
  _BYTE v49[22]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int8 v50; // [rsp+1B6h] [rbp+B6h]
  char v51; // [rsp+1B7h] [rbp+B7h]
  wchar_t pszDest[16]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t v53[16]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v4 = *(_DWORD *)(a1 + 28);
  v6 = *(_QWORD *)(a1 + 80);
  DeviceRegKey = 0LL;
  RegistryValue = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v6 + 232), 1u, 0x2001Fu, &DeviceRegKey);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v4 & 0x1F, (unsigned __int8)v4 >> 5);
    if ( RegistryValue >= 0 )
    {
      Src = 0LL;
      Size = 0;
      RegistryValue = PciGetRegistryValue((PCWSTR)pszDest, (__int64)&Src, (__int64)&Size);
      if ( RegistryValue >= 0 )
      {
        memmove(&v44, Src, Size);
        ExFreePoolWithTag(Src, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( RegistryValue >= 0 && PciIsSameDevice(a1, (__int64)&v44) )
  {
    if ( BYTE4(v47) != *((_BYTE *)a3 + 4) )
      PciWriteDeviceConfig(v24, (__int64)&v47 + 4, 0x3Cu, 1);
    *a4 = 0;
  }
  else
  {
    v11 = *a2;
    v45 = *((_DWORD *)a2 + 2);
    v46 = *((_WORD *)a2 + 6);
    v12 = *((_WORD *)a3 + 4);
    v44 = v11;
    v13 = *a3;
    v48 = v12;
    v47 = v13;
    *a4 = 1;
  }
  v14 = *(_QWORD *)(a1 + 80);
  v15 = *(_DWORD *)(a1 + 28);
  v41 = 1572865;
  v16 = 0LL;
  v43 = 0LL;
  v17 = *(_DEVICE_OBJECT **)(v14 + 232);
  Handle = 0LL;
  v18 = IoOpenDeviceRegistryKey(v17, 1u, 0x2001Fu, &Handle);
  if ( v18 >= 0 )
  {
    LODWORD(v33) = (unsigned __int8)v15 >> 5;
    v18 = RtlStringCbPrintfW(v53, 0x1CuLL, L"DEV_%02x&FUN_%02x", v15 & 0x1F, v33);
    if ( v18 >= 0 )
    {
      P = 0LL;
      Size_4 = 0;
      v18 = PciGetRegistryValue((PCWSTR)v53, (__int64)&P, (__int64)&Size_4);
      if ( v18 >= 0 )
      {
        memmove(&v41, P, Size_4);
        ExFreePoolWithTag(P, 0x42696350u);
        v16 = v43;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( v18 >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x30000) == 0 && PciIsSameDevice(a1, (__int64)v42) )
      *(_QWORD *)(a1 + 152) = v16;
  }
  else
  {
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v20 = v48;
  *(_QWORD *)(a1 + 1016) = v47;
  *(_WORD *)(a1 + 1024) = v20;
  v21 = *(_WORD *)a3;
  if ( (*(_WORD *)a3 & 3) != 0 )
  {
    v22 = *(_WORD *)(a1 + 1016);
    if ( v22 != v21 )
    {
      *(_WORD *)(a1 + 1016) = v21 | v22;
      *a4 = 1;
    }
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u )
  {
    if ( (*(_BYTE *)(a1 + 1440) & 2) != 0 )
    {
      *(_BYTE *)(a1 + 1024) = *((_BYTE *)a3 + 8);
      *(_BYTE *)(a1 + 1025) = *((_BYTE *)a3 + 9);
    }
    v34[0] = HIWORD(v47);
    if ( (v47 & 0x8000000000000LL) != 0 )
    {
      if ( (v47 & 0x10000000000000LL) == 0 )
      {
        v34[0] = HIWORD(v47) | 0x10;
        PciWriteDeviceConfig(a1, (__int64)v34, 0x3Eu, 2);
        PciReadDeviceConfig(a1, v34, 0x3Eu, 2u);
      }
    }
    else if ( (v47 & 0x10000000000000LL) != 0 )
    {
      v34[0] = HIWORD(v47) & 0xFFEF;
      PciWriteDeviceConfig(a1, (__int64)v34, 0x3Eu, 2);
    }
    *(_WORD *)(a1 + 1022) = v34[0];
  }
  if ( (v47 & 7) == 0 && !BYTE2(v47) && (!BYTE3(v47) || *(_BYTE *)(a1 + 50) && BYTE3(v47) == 64) )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 0x400000000uLL);
  if ( WPP_MAIN_CB.AlignmentRequirement )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u )
    {
      v30 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
      v31 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type + 12LL * WPP_MAIN_CB.AlignmentRequirement;
      if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type >= v31 )
        return 0LL;
      while ( 1 )
      {
        if ( (*(_QWORD *)(a1 + 1440) & 2LL) != 0 )
        {
          v32 = *(_DWORD *)(v30 + 4);
          if ( ((v32 ^ *(_DWORD *)(a1 + 24)) & 0xFFFF00) == 0
            && (unsigned __int8)v32 >= (unsigned int)(unsigned __int8)v48
            && (unsigned __int8)v32 <= (unsigned int)HIBYTE(v48)
            && (_BYTE)v48
            && HIBYTE(v48) )
          {
            break;
          }
        }
        v30 += 12LL;
        if ( v30 >= v31 )
          return 0LL;
      }
    }
    else
    {
      v25 = *(_QWORD *)(a1 + 80);
      v26 = *(_DWORD **)(v25 + 96);
      if ( v26 )
      {
        if ( (int)PciGetSavedSlotInformation(
                    *(_QWORD *)(*(_QWORD *)v26 + 56LL),
                    v26[2],
                    (__int64)L"BiosConfig",
                    v19,
                    v49) < 0
          || !v50
          || !v51 )
        {
          return 0LL;
        }
        v27 = v50 | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(a1 + 80) + 244LL) >> 8) << 8);
      }
      else
      {
        v27 = *(_DWORD *)(v25 + 244);
      }
      v28 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
      v29 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type + 12LL * WPP_MAIN_CB.AlignmentRequirement;
      if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type >= v29 )
        return 0LL;
      while ( *(_DWORD *)(v28 + 4) != v27 || *(_DWORD *)(v28 + 8) != *(_DWORD *)(a1 + 28) )
      {
        v28 += 12LL;
        if ( v28 >= v29 )
          return 0LL;
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 4uLL);
    if ( !*(_BYTE *)(a1 + 44) )
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 48LL) |= 0x2000000u;
  }
  return 0LL;
}
