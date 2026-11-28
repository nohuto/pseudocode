/*
 * XREFs of IPSecIsNsConnectionEntryAleOwned @ 0x1C021D748
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C017E3D4 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsNsConnectionEntryAleOwned(__int64 a1)
{
  return (*(_DWORD *)(a1 + 144) >> 2) & 1;
}
