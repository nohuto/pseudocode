/*
 * XREFs of ExpressRestoreTphRequesterCapability @ 0x1C0019B68
 * Callers:
 *     PciUpdateHardware @ 0x1C0003890 (PciUpdateHardware.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     ExpressRestoreTphMsiXStEntries @ 0x1C0019ACC (ExpressRestoreTphMsiXStEntries.c)
 */

__int64 __fastcall ExpressRestoreTphRequesterCapability(__int64 a1)
{
  unsigned int v2; // r9d
  __int64 v3; // rdx

  if ( *(_BYTE *)(a1 + 1526) )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a1 + 1536, *(unsigned __int16 *)(a1 + 1524) + 8, 4);
    v2 = (HIWORD(*(_DWORD *)(a1 + 1532)) & 0x7FF) + 1;
    if ( ((*(_DWORD *)(a1 + 1532) >> 9) & 3) == 1 )
    {
      v3 = *(_QWORD *)(a1 + 1544);
      if ( v2 > 0x40 )
        v2 = 64;
      if ( v3 )
        PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v3, *(unsigned __int16 *)(a1 + 1524) + 12, 2 * v2);
    }
    else if ( ((*(_DWORD *)(a1 + 1532) >> 9) & 3) == 2 )
    {
      ExpressRestoreTphMsiXStEntries(a1, v2);
    }
  }
  return 0LL;
}
