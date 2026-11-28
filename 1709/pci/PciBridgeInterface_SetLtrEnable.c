/*
 * XREFs of PciBridgeInterface_SetLtrEnable @ 0x1C000A3D0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 */

unsigned __int8 __fastcall PciBridgeInterface_SetLtrEnable(__int64 a1, char a2)
{
  __int64 v2; // r8
  unsigned __int8 result; // al

  v2 = *(_QWORD *)(a1 + 136);
  if ( v2 )
  {
    result = *(_BYTE *)(v2 + 40) & 0xF;
    if ( result >= 2u && (*(_DWORD *)(v2 + 52) & 0x800) != 0 )
    {
      if ( a2 )
        *(_WORD *)(v2 + 44) |= 0x400u;
      else
        *(_WORD *)(v2 + 44) &= ~0x400u;
      return PciWriteDeviceConfig(
               *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL),
               *(_QWORD *)(a1 + 136) + 44LL,
               (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 56LL) + 40,
               2);
    }
  }
  return result;
}
