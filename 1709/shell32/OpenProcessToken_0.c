/*
 * XREFs of OpenProcessToken_0 @ 0x18010459A
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1804BB208 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
