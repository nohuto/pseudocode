/*
 * XREFs of CreateWellKnownSid_0 @ 0x180016A11
 * Callers:
 *     ??0CDataLayerBase@@QEAA@XZ @ 0x18000A7A0 (--0CDataLayerBase@@QEAA@XZ.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180241CEC (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CreateWellKnownSid_0(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  return CreateWellKnownSid(WellKnownSidType, DomainSid, pSid, cbSid);
}
