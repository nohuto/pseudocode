/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C00AC73C
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C007E670 (FlpValidateNetBufferListChain.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C00A4544 (WfpIpAddressCheckAndDelete.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00A46C8 (WfpIpAddressCheckAndAdd.c)
 *     Fl6tMapAddress @ 0x1C017E180 (Fl6tMapAddress.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryRealNextHopInterface @ 0x1C0187C2C (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
