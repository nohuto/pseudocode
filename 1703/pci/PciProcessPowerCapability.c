/*
 * XREFs of PciProcessPowerCapability @ 0x1C00322B0
 * Callers:
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciProcessPowerCapability(__int64 a1)
{
  char v2; // dl
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v6; // r8d
  char v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int8 v9; // [rsp+3Bh] [rbp+13h]
  __int16 v10; // [rsp+3Ch] [rbp+14h] BYREF
  char v11; // [rsp+3Eh] [rbp+16h]

  PciReadDeviceConfig(a1, &v8, *(unsigned __int8 *)(a1 + 47), 8u);
  if ( (v10 & 0x100) != 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 47) + 4;
    v10 &= ~0x100u;
    PciWriteDeviceConfig(a1, (__int64)&v10, v6, 2);
  }
  v2 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
  if ( v3 && (*(_DWORD *)(v3 + 664) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1448) & 0x20) != 0 )
    v2 = 1;
  v4 = (v9 >> 3) & 1;
  if ( (v9 & 0x10) != 0 && !v2 )
    v4 = 2;
  if ( (v9 & 0x20) != 0 && !v2 )
    v4 = 3;
  if ( (v9 & 0x40) != 0 )
    v4 = 4;
  if ( (v9 & 0x80u) != 0 )
    v4 = 4;
  *(_DWORD *)(a1 + 1040) = v4;
  *(_DWORD *)(a1 + 1032) = (v10 & 3) + 1;
  PciReadDeviceConfig(a1, &v7, 6u, 2u);
  if ( (v7 & 0x20) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x40000uLL);
    if ( (v9 & 4) == 0 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x20000uLL);
  }
  if ( *(_BYTE *)(a1 + 44) == 1 && (v11 & 0x40) != 0 )
  {
    PciReadDeviceConfig(a1, &v7, 0x1Eu, 2u);
    if ( (v7 & 0x20) != 0 )
      *(_DWORD *)(a1 + 1440) |= 3u;
  }
  *(_BYTE *)(a1 + 1048) = v9;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x800uLL);
  return 0LL;
}
