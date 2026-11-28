/*
 * XREFs of PciSubtractiveDecodeBridge @ 0x1C0001AFC
 * Callers:
 *     PciDecodesFromDeviceResources @ 0x1C0032870 (PciDecodesFromDeviceResources.c)
 *     PciBridgeInterface_Constructor @ 0x1C0034360 (PciBridgeInterface_Constructor.c)
 *     PciBuildRequirementsList @ 0x1C00350F0 (PciBuildRequirementsList.c)
 *     PciBuildCurrentResourceList @ 0x1C003AF00 (PciBuildCurrentResourceList.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSubtractiveDecodeBridge(__int64 a1)
{
  return *(_BYTE *)(a1 + 44) == 1
      && (*(_BYTE *)(a1 + 39) == 1 || !*(_BYTE *)(a1 + 713) || (*(_DWORD *)(a1 + 1456) & 0x40000LL) != 0);
}
