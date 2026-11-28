/*
 * XREFs of OpenProcessToken_0 @ 0x180108D8A
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1804B8E28 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
