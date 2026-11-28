/*
 * XREFs of OpenProcessToken_0 @ 0x18001BFD0
 * Callers:
 *     ??0CDataLayerBase@@QEAA@XZ @ 0x1800141D0 (--0CDataLayerBase@@QEAA@XZ.c)
 *     LUAIsUserUACAdmin @ 0x1802928F0 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
