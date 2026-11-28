/*
 * XREFs of OpenEventW_0 @ 0x1801CE9F2
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1805BEF54 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenEventW_0(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return OpenEventW(dwDesiredAccess, bInheritHandle, lpName);
}
