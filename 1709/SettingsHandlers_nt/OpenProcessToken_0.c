/*
 * XREFs of OpenProcessToken_0 @ 0x1800168E9
 * Callers:
 *     ??0CDataLayerBase@@QEAA@XZ @ 0x18000A7A0 (--0CDataLayerBase@@QEAA@XZ.c)
 *     LUAIsUserUACAdmin @ 0x180241EFC (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
