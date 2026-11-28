/*
 * XREFs of CreateWellKnownSid_0 @ 0x18000EDDC
 * Callers:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x1800075C0 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180275150 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CreateWellKnownSid_0(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  return CreateWellKnownSid(WellKnownSidType, DomainSid, pSid, cbSid);
}
