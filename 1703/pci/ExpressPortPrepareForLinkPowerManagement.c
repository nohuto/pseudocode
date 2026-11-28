/*
 * XREFs of ExpressPortPrepareForLinkPowerManagement @ 0x1C003D4AC
 * Callers:
 *     PciDevice_Start @ 0x1C0032D30 (PciDevice_Start.c)
 * Callees:
 *     ExpressBridgeRegisterDeviceForAspmCallback @ 0x1C003D384 (ExpressBridgeRegisterDeviceForAspmCallback.c)
 *     ExpressPortFindOptInOptOutPolicy @ 0x1C003D58C (ExpressPortFindOptInOptOutPolicy.c)
 */

__int64 __fastcall ExpressPortPrepareForLinkPowerManagement(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  __int64 v5; // rbp
  int v6; // eax

  if ( (PciSystemWideHackFlags & 0x40) != 0 )
    return 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  v3 = 0;
  if ( !v2 || ((*(_DWORD *)v2 - 4) & 0xFFFFFFFD) != 0 || *(_BYTE *)(v2 + 1336) && *(_BYTE *)(v2 + 1337) )
    return 0LL;
  v5 = *(_QWORD *)(a1 + 72);
  if ( !v5 || (*(_DWORD *)(a1 + 96) & 2) != 0 )
    return 0LL;
  v6 = *(_DWORD *)a1;
  if ( *(int *)a1 >= 0 )
  {
    if ( v6 <= 1 )
    {
LABEL_16:
      if ( !(unsigned __int8)ExpressPortFindOptInOptOutPolicy(a1) )
        goto LABEL_17;
      *(_DWORD *)(v2 + 1340) |= 0x40004u;
      *(_WORD *)(v2 + 1336) = 257;
      return 0LL;
    }
    switch ( v6 )
    {
      case 4:
        return 0LL;
      case 5:
        goto LABEL_15;
      case 6:
        return 0LL;
      case 7:
LABEL_15:
        if ( (*(_WORD *)(v2 + 72) & 0x100) != 0 )
          goto LABEL_16;
        break;
      default:
        if ( v6 > 7 && v6 <= 9 )
          return 0LL;
        break;
    }
  }
LABEL_17:
  if ( *(_BYTE *)(v5 + 18) && !*(_BYTE *)(v2 + 1336) || *(_BYTE *)(v5 + 19) && !*(_BYTE *)(v2 + 1337) )
  {
    *(_DWORD *)(a1 + 96) |= 2u;
    return (unsigned int)ExpressBridgeRegisterDeviceForAspmCallback(a1);
  }
  return v3;
}
