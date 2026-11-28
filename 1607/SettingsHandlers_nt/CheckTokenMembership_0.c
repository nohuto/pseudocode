/*
 * XREFs of CheckTokenMembership_0 @ 0x18003ED12
 * Callers:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x1800124A0 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1802E24A8 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
