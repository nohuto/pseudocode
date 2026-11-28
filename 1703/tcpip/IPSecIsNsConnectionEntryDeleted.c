/*
 * XREFs of IPSecIsNsConnectionEntryDeleted @ 0x1C021D75C
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C017E3D4 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsNsConnectionEntryDeleted(__int64 a1)
{
  return (*(_DWORD *)(a1 + 144) >> 3) & 1;
}
