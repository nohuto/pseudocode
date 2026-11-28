/*
 * XREFs of CheckTokenMembership_0 @ 0x18003F570
 * Callers:
 *     ??0CDataLayerBase@@QEAA@XZ @ 0x1800141D0 (--0CDataLayerBase@@QEAA@XZ.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1802926E0 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
