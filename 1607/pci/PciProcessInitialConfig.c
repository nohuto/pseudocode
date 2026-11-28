/*
 * XREFs of PciProcessInitialConfig @ 0x1C00324E0
 * Callers:
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 * Callees:
 *     PciIsSameDevice @ 0x1C0004B80 (PciIsSameDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0005CB0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     RtlStringCbPrintfW @ 0x1C00066B0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     memmove @ 0x1C00090C0 (memmove.c)
 *     PciGetRegistryValue @ 0x1C00349A0 (PciGetRegistryValue.c)
 *     PciDeviceOnDebugPath @ 0x1C0039B80 (PciDeviceOnDebugPath.c)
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
  __int16 v19; // ax
  __int16 v20; // ax
  __int16 v21; // cx
  __int64 v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-E0h]
  _WORD v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int Size; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int Size_4; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[20]; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  int v36; // [rsp+88h] [rbp-78h]
  __int16 v37; // [rsp+8Ch] [rbp-74h]
  __int64 v38; // [rsp+8Eh] [rbp-72h] BYREF
  __int16 v39; // [rsp+96h] [rbp-6Ah]
  wchar_t pszDest[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  wchar_t v41[16]; // [rsp+1C0h] [rbp+C0h] BYREF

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
        memmove(&v35, Src, Size);
        ExFreePoolWithTag(Src, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( RegistryValue >= 0 && PciIsSameDevice(a1, (__int64)&v35) )
  {
    if ( BYTE4(v38) != *((_BYTE *)a3 + 4) )
      PciWriteDeviceConfig(v23, (__int64)&v38 + 4, 0x3Cu, 1);
    *a4 = 0;
  }
  else
  {
    v11 = *a2;
    v36 = *((_DWORD *)a2 + 2);
    v37 = *((_WORD *)a2 + 6);
    v12 = *((_WORD *)a3 + 4);
    v35 = v11;
    v13 = *a3;
    v39 = v12;
    v38 = v13;
    *a4 = 1;
  }
  v14 = *(_QWORD *)(a1 + 80);
  v15 = *(_DWORD *)(a1 + 28);
  v32 = 1572865;
  v16 = 0LL;
  v34 = 0LL;
  v17 = *(_DEVICE_OBJECT **)(v14 + 232);
  Handle = 0LL;
  v18 = IoOpenDeviceRegistryKey(v17, 1u, 0x2001Fu, &Handle);
  if ( v18 >= 0 )
  {
    LODWORD(v24) = (unsigned __int8)v15 >> 5;
    v18 = RtlStringCbPrintfW(v41, 0x1CuLL, L"DEV_%02x&FUN_%02x", v15 & 0x1F, v24);
    if ( v18 >= 0 )
    {
      P = 0LL;
      Size_4 = 0;
      v18 = PciGetRegistryValue((PCWSTR)v41, (__int64)&P, (__int64)&Size_4);
      if ( v18 >= 0 )
      {
        memmove(&v32, P, Size_4);
        ExFreePoolWithTag(P, 0x42696350u);
        v16 = v34;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( v18 >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x30000) == 0 && PciIsSameDevice(a1, (__int64)v33) )
      *(_QWORD *)(a1 + 152) = v16;
  }
  else
  {
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v19 = v39;
  *(_QWORD *)(a1 + 1016) = v38;
  *(_WORD *)(a1 + 1024) = v19;
  v20 = *(_WORD *)a3;
  if ( (*(_WORD *)a3 & 3) != 0 )
  {
    v21 = *(_WORD *)(a1 + 1016);
    if ( v21 != v20 )
    {
      *(_WORD *)(a1 + 1016) = v20 | v21;
      *a4 = 1;
    }
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u )
  {
    if ( (*(_BYTE *)(a1 + 1432) & 2) != 0 )
    {
      *(_BYTE *)(a1 + 1024) = *((_BYTE *)a3 + 8);
      *(_BYTE *)(a1 + 1025) = *((_BYTE *)a3 + 9);
    }
    v25[0] = HIWORD(v38);
    if ( (v38 & 0x8000000000000LL) != 0 )
    {
      if ( (v38 & 0x10000000000000LL) == 0 )
      {
        v25[0] = HIWORD(v38) | 0x10;
        PciWriteDeviceConfig(a1, (__int64)v25, 0x3Eu, 2);
        PciReadDeviceConfig(a1, v25, 0x3Eu, 2u);
      }
    }
    else if ( (v38 & 0x10000000000000LL) != 0 )
    {
      v25[0] = HIWORD(v38) & 0xFFEF;
      PciWriteDeviceConfig(a1, (__int64)v25, 0x3Eu, 2);
    }
    *(_WORD *)(a1 + 1022) = v25[0];
  }
  if ( (v38 & 7) == 0 && !BYTE2(v38) && (!BYTE3(v38) || *(_BYTE *)(a1 + 50) && BYTE3(v38) == 64) )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x400000000uLL);
  if ( (unsigned __int8)PciDeviceOnDebugPath(a1, &v35) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 4uLL);
    if ( !*(_BYTE *)(a1 + 44) )
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 48LL) |= 0x2000000u;
  }
  return 0LL;
}
