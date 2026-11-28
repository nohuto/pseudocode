/*
 * XREFs of IPSecIsNsConnectionEntryDeleted @ 0x1C01F841C
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C016B7B8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsNsConnectionEntryDeleted(__int64 a1)
{
  return (*(unsigned __int8 *)(a1 + 144) >> 3) & 1;
}
