/*
 * XREFs of CheckTokenMembership_0 @ 0x1801A451C
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1800255B8 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
