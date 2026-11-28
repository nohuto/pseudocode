/*
 * XREFs of CreateWellKnownSid_0 @ 0x18001C1A8
 * Callers:
 *     ??0CDataLayerBase@@QEAA@XZ @ 0x1800141D0 (--0CDataLayerBase@@QEAA@XZ.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1802926E0 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CreateWellKnownSid_0(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  return CreateWellKnownSid(WellKnownSidType, DomainSid, pSid, cbSid);
}
