/*
 * XREFs of ExpressSaveTphStEntries @ 0x1C0018774
 * Callers:
 *     ExpressSaveTphRequesterCapability @ 0x1C0018600 (ExpressSaveTphRequesterCapability.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     ExpressAllocTphStEntries @ 0x1C00183C0 (ExpressAllocTphStEntries.c)
 */

__int64 __fastcall ExpressSaveTphStEntries(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  void *v4; // rdx

  v2 = a2;
  if ( a2 > 0x40 )
    v2 = 64;
  ExpressAllocTphStEntries(a1, v2);
  v4 = *(void **)(a1 + 1544);
  if ( !v4 )
    return 3221225626LL;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v4, *(unsigned __int16 *)(a1 + 1524) + 12, 2 * v2);
  return 0LL;
}
