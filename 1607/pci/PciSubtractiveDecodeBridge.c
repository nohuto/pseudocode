/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x1C0006FD8
 * Callers:
 *     PciBuildCurrentResourceList @ 0x1C002F170 (PciBuildCurrentResourceList.c)
 *     PciDevice_Start @ 0x1C002FE90 (PciDevice_Start.c)
 *     PciBuildRequirementsList @ 0x1C0032800 (PciBuildRequirementsList.c)
 *     PciBridgeInterface_Constructor @ 0x1C00367E0 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  return *(_BYTE *)(a1 + 44) == 1
      && (*(_BYTE *)(a1 + 39) == 1 || !*(_BYTE *)(a1 + 713) || (*(_DWORD *)(a1 + 1448) & 0x40000LL) != 0);
}
