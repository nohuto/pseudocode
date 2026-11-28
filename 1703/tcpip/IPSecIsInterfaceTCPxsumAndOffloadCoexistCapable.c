/*
 * XREFs of IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable @ 0x1C021A5D4
 * Callers:
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C0180408 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable(__int64 a1)
{
  return *(_DWORD *)(a1 + 64) == 2 && *(_BYTE *)(a1 + 105);
}
