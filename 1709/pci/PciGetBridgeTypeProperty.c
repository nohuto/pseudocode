/*
 * XREFs of PciGetBridgeTypeProperty @ 0x1C0045E64
 * Callers:
 *     PciBridgeAssembleCustomProperties @ 0x1C0045980 (PciBridgeAssembleCustomProperties.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetBridgeTypeProperty(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // r9
  unsigned int v3; // r8d

  v2 = *(_DWORD **)(a1 + 136);
  v3 = 0;
  if ( v2 )
  {
    switch ( *v2 )
    {
      case 4:
        *a2 = 8;
        break;
      case 5:
        *a2 = 9;
        break;
      case 6:
        *a2 = 10;
        break;
      case 7:
        *a2 = 11;
        break;
      case 8:
        *a2 = 12;
        break;
      default:
        return (unsigned int)-1073741823;
    }
    return v3;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 56) )
      *a2 = 13;
    else
      *a2 = (*(_BYTE *)(a1 + 50) != 0) + 6;
    return 0LL;
  }
}
