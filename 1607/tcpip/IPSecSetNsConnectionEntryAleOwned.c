/*
 * XREFs of IPSecSetNsConnectionEntryAleOwned @ 0x1C01FC75C
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0178668 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryAleOwned(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 4u;
}
