/*
 * XREFs of CheckTokenMembership_0 @ 0x180019767
 * Callers:
 *     ??0CDataLayerBase@@QEAA@XZ @ 0x18000A7A0 (--0CDataLayerBase@@QEAA@XZ.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180241CEC (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
