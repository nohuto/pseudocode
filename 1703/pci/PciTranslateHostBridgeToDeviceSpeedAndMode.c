/*
 * XREFs of PciTranslateHostBridgeToDeviceSpeedAndMode @ 0x1C0006444
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x1C00382E0 (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciTranslateHostBridgeToDeviceSpeedAndMode(__int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // eax
  bool v4; // cf

  if ( a2 > 7 )
  {
    switch ( a2 )
    {
      case 8u:
        v3 = 9;
        break;
      case 9u:
        v3 = 10;
        goto LABEL_4;
      case 0xAu:
        v3 = 11;
        goto LABEL_4;
      case 0xBu:
        v3 = 13;
        goto LABEL_4;
      case 0xCu:
        v3 = 14;
        goto LABEL_4;
      case 0xDu:
        v3 = 15;
        goto LABEL_4;
      default:
        v3 = a2;
        break;
    }
    goto LABEL_28;
  }
  if ( a2 == 7 )
    goto LABEL_6;
  v3 = 0;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
        goto LABEL_13;
      if ( a2 == 3 )
      {
LABEL_12:
        v3 = 2;
        goto LABEL_4;
      }
      if ( a2 != 4 )
      {
        if ( a2 != 5 )
          goto LABEL_12;
LABEL_13:
        v3 = 1;
        goto LABEL_4;
      }
LABEL_6:
      v3 = 3;
      goto LABEL_4;
    }
    LOBYTE(v3) = *(_BYTE *)(a1 + 50) == 0;
LABEL_28:
    v4 = v3 > 0xF;
    if ( v3 > 0xF )
      return v4 ? 0xC0000001 : 0;
  }
LABEL_4:
  *a3 = v3;
  v4 = v3 > 0xF;
  return v4 ? 0xC0000001 : 0;
}
