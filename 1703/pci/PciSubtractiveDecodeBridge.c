/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x1C000217C
 * Callers:
 *     PciDecodesFromDeviceResources @ 0x1C002FAD0 (PciDecodesFromDeviceResources.c)
 *     PciBridgeInterface_Constructor @ 0x1C002FC20 (PciBridgeInterface_Constructor.c)
 *     PciBuildRequirementsList @ 0x1C0031350 (PciBuildRequirementsList.c)
 *     PciBuildCurrentResourceList @ 0x1C0031D50 (PciBuildCurrentResourceList.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  return *(_BYTE *)(a1 + 44) == 1
      && (*(_BYTE *)(a1 + 39) == 1 || !*(_BYTE *)(a1 + 713) || (*(_DWORD *)(a1 + 1448) & 0x40000LL) != 0);
}
