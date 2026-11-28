/*
 * XREFs of PciValidateMsiXMemorySpaceStructures @ 0x1C004D2C4
 * Callers:
 *     PciGetInterruptRequirement @ 0x1C002E7D0 (PciGetInterruptRequirement.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 */

bool __fastcall PciValidateMsiXMemorySpaceStructures(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // r11d
  __int64 v4; // r10
  __int64 v5; // r9
  unsigned int v6; // ecx
  unsigned int v7; // r8d
  unsigned int v8; // esi
  unsigned int v9; // edx
  int v10; // eax
  bool v11; // cf
  _BYTE v13[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v14; // [rsp+22h] [rbp-26h]
  int v15; // [rsp+24h] [rbp-24h]
  int v16; // [rsp+28h] [rbp-20h]

  PciReadDeviceConfig(a1, v13, *(unsigned __int8 *)(a1 + 53), 0xCu);
  v2 = v15 & 7;
  v3 = v16 & 7;
  if ( v2 >= 6 )
    return 0;
  if ( v3 >= 6 )
    return 0;
  v4 = 32LL * (v15 & 7);
  v5 = 32LL * (v16 & 7);
  if ( *(_BYTE *)(v4 + a1 + 425) != 3
    || *(_BYTE *)(v5 + a1 + 425) != 3
    || *(char *)(v4 + a1 + 428) >= 0
    || *(char *)(v5 + a1 + 428) >= 0 )
  {
    return 0;
  }
  v6 = (v14 & 0x7FF) + 1;
  if ( (*(_QWORD *)(a1 + 1448) & 0x800000000000LL) != 0 )
    v6 &= ~1u;
  v7 = v15 & 0xFFFFFFF8;
  v8 = 16 * v6 + (v15 & 0xFFFFFFF8);
  if ( v8 > *(_DWORD *)(v4 + a1 + 432) )
    return 0;
  v9 = v16 & 0xFFFFFFF8;
  v10 = 8 * (v6 >> 6);
  if ( (v6 & 0x3F) != 0 )
    v10 += 8;
  if ( v10 + v9 > *(_DWORD *)(v5 + a1 + 432) )
    return 0;
  if ( v2 != v3 )
    return 1;
  v11 = v9 < v7;
  if ( v9 > v7 )
  {
    if ( v8 - 1 >= v9 )
    {
      v11 = v9 < v7;
      return v11 && v10 + v9 - 1 < v7;
    }
    return 1;
  }
  return v11 && v10 + v9 - 1 < v7;
}
