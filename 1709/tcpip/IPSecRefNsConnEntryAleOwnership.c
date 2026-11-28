/*
 * XREFs of IPSecRefNsConnEntryAleOwnership @ 0x1C0230D54
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1C014B7D4 (WfpAleDuplicateAleIpsecContext.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C018C2C4 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     ReferenceAdd @ 0x1C018EEA8 (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntryAleOwnership(__int64 a1)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a1 + 84));
}
