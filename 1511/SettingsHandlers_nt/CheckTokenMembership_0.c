/*
 * XREFs of CheckTokenMembership_0 @ 0x180013102
 * Callers:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x1800075C0 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180275150 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
