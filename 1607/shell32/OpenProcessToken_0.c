/*
 * XREFs of OpenProcessToken_0 @ 0x1801A3B24
 * Callers:
 *     LUAIsUserUACAdmin @ 0x180025504 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
