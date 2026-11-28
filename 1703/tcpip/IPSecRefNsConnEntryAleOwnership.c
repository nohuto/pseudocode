/*
 * XREFs of IPSecRefNsConnEntryAleOwnership @ 0x1C021DC04
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0141A54 (WfpAleDuplicateAleIpsecContext.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C017E3D4 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefNsConnEntryAleOwnership(__int64 a1)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a1 + 84));
}
