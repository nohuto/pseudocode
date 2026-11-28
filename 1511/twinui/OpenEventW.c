/*
 * XREFs of OpenEventW @ 0x18014C292
 * Callers:
 *     sub_18055268C @ 0x18055268C (sub_18055268C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenEventW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return __imp_OpenEventW(dwDesiredAccess, bInheritHandle, lpName);
}
