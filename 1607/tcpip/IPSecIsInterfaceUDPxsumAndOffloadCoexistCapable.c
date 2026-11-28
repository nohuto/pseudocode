/*
 * XREFs of IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable @ 0x1C0206628
 * Callers:
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C017A45C (IPsecIsChecksumOffloadCoexistenceSupported.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable(__int64 a1)
{
  return *(_DWORD *)(a1 + 64) == 2 && *(_BYTE *)(a1 + 104);
}
