/*
 * XREFs of OpenProcessToken_0 @ 0x180019D40
 * Callers:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x1800124A0 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     LUAIsUserUACAdmin @ 0x1802E26C4 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
