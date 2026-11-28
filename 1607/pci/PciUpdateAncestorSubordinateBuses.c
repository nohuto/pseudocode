/*
 * XREFs of PciUpdateAncestorSubordinateBuses @ 0x1C0048D1C
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C002C8B0 (PciConfigureBusNumbers.c)
 *     PciCaptureBusNumbers @ 0x1C0048B4C (PciCaptureBusNumbers.c)
 *     PciSpreadBridgesHotplug @ 0x1C00496AC (PciSpreadBridgesHotplug.c)
 * Callees:
 *     PciExtendBusNumberRange @ 0x1C0048C04 (PciExtendBusNumberRange.c)
 */

void __fastcall PciUpdateAncestorSubordinateBuses(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx

  if ( a1 )
  {
    v3 = a1;
    do
    {
      v4 = *(_QWORD *)(v3 + 96);
      if ( !v4 )
        break;
      if ( a2 <= (unsigned int)(unsigned __int8)*(_DWORD *)(v3 + 248) )
        break;
      PciExtendBusNumberRange(v4, a2);
      v3 = *(_QWORD *)(v3 + 56);
    }
    while ( v3 );
  }
}
