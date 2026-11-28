/*
 * XREFs of OpenProcessToken_0 @ 0x180166784
 * Callers:
 *     LUAIsUserUACAdmin @ 0x18004584C (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
