/*
 * XREFs of ExpressSaveExtendedPortCapabilityPointers @ 0x1C002F4B0
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C002E710 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     PciResizableBarInitialize @ 0x1C004DD0C (PciResizableBarInitialize.c)
 */

__int64 __fastcall ExpressSaveExtendedPortCapabilityPointers(__int64 a1)
{
  unsigned __int16 v2; // bx
  __int64 v3; // r15
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // esi
  int v8; // r14d
  PVOID PoolWithTag; // rax
  int v10; // r8d
  int v11; // ecx
  unsigned int v12; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 v13; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned __int16 v14; // [rsp+26h] [rbp-2Ah]
  unsigned int v15; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v16[4]; // [rsp+30h] [rbp-20h] BYREF
  __int16 v17; // [rsp+34h] [rbp-1Ch]
  _DWORD v18[4]; // [rsp+38h] [rbp-18h] BYREF

  v2 = 256;
  while ( 1 )
  {
    if ( v2 < 0x100u || (v2 & 3) != 0 || v2 > 0xFFCu )
      return 3221225628LL;
    v3 = *(_QWORD *)(a1 + 8);
    PciReadDeviceConfig(v3, &v13, v2, 4u);
    if ( v13 == 0xFFFF )
      return v2 != 256 ? 0xC000009C : 0;
    if ( v13 > 0xFu )
    {
      switch ( v13 )
      {
        case 0x10u:
          *(_WORD *)(a1 + 226) = v2;
          break;
        case 0x13u:
          *(_WORD *)(a1 + 206) = v2;
          break;
        case 0x15u:
          PciResizableBarInitialize(v3, v2);
          break;
        case 0x17u:
          *(_WORD *)(a1 + 1524) = v2;
          break;
        case 0x18u:
          if ( *(_DWORD *)a1 <= 0xAu )
          {
            v11 = 1699;
            if ( _bittest(&v11, *(_DWORD *)a1) )
              *(_WORD *)(a1 + 1556) = v2;
          }
          break;
        case 0x1Bu:
          *(_WORD *)(a1 + 204) = v2;
          break;
        case 0x1Eu:
          *(_WORD *)(a1 + 1570) = v2;
          break;
      }
      goto LABEL_16;
    }
    if ( v13 == 15 )
    {
      *(_WORD *)(a1 + 202) = v2;
      goto LABEL_16;
    }
    if ( v13 != 1 )
      break;
    *(_WORD *)(a1 + 112) = v2;
LABEL_16:
    v2 = v14 >> 4;
    if ( !(v14 >> 4) )
      return 0LL;
  }
  if ( v13 == 2 )
    goto LABEL_18;
  if ( v13 == 3 )
  {
    *(_WORD *)(a1 + 100) = v2;
    goto LABEL_16;
  }
  if ( v13 != 9 )
  {
    switch ( v13 )
    {
      case 0xBu:
        PciReadDeviceConfig(v3, v16, v2, 8u);
        if ( *(_WORD *)(v3 + 32) == 0x8086 && v17 == 4660 && !*(_WORD *)(a1 + 1568) )
          *(_WORD *)(a1 + 1568) = v2;
        break;
      case 0xDu:
        *(_WORD *)(a1 + 198) = v2;
        break;
      case 0xEu:
        *(_WORD *)(a1 + 196) = v2;
        break;
    }
    goto LABEL_16;
  }
LABEL_18:
  v5 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 224) = v2;
  PciReadDeviceConfig(v5, &v12, v2 + 4, 4u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v15, *(unsigned __int16 *)(a1 + 224) + 8, 4u);
  v6 = 12 * (v12 & 7) + 28;
  if ( HIBYTE(v15) && 16 * (HIBYTE(v15) + 1) > v6 )
    v6 = 16 * (HIBYTE(v15) + 1);
  v7 = 0;
  v8 = 0;
  while ( 2 )
  {
    PciReadDeviceConfig(v3, v18, v8 + *(unsigned __int16 *)(a1 + 224) + 16, 0xCu);
    if ( HIBYTE(v18[0]) )
    {
      if ( LOBYTE(v18[0]) )
      {
        switch ( LOBYTE(v18[0]) )
        {
          case 1u:
            v10 = 32;
            goto LABEL_54;
          case 2u:
            v10 = 64;
            goto LABEL_54;
          case 3u:
          case 4u:
            v10 = 128;
            goto LABEL_54;
          case 5u:
            v10 = 256;
            goto LABEL_54;
        }
      }
      v10 = 0;
LABEL_54:
      if ( 16 * HIBYTE(v18[0]) + ((unsigned int)(v10 * (1 << ((v12 >> 10) & 3))) >> 3) > v6 )
        v6 = 16 * HIBYTE(v18[0]) + ((unsigned int)(v10 * (1 << ((v12 >> 10) & 3))) >> 3);
    }
    ++v7;
    v8 += 12;
    if ( v7 <= (v12 & 7) )
      continue;
    break;
  }
  *(_DWORD *)(a1 + 1628) = v6 - 12;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v6 - 12, 0x42696350u);
  *(_QWORD *)(a1 + 1632) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, *(unsigned int *)(a1 + 1628));
    goto LABEL_16;
  }
  return 3221225626LL;
}
