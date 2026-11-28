/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1C00A1E44
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C001585C (WfpIpAddressCheckAndAdd.c)
 *     FlpValidateNetBufferListChain @ 0x1C0048C30 (FlpValidateNetBufferListChain.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C00A08E4 (WfpIpAddressCheckAndDelete.c)
 *     Fl6tMapAddress @ 0x1C01A7260 (Fl6tMapAddress.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01B3E80 (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
