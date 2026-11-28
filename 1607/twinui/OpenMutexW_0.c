/*
 * XREFs of OpenMutexW_0 @ 0x1801CE552
 * Callers:
 *     _TestExclusiveModeMutex @ 0x18057692C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x18057699C (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenMutexW_0(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return OpenMutexW(dwDesiredAccess, bInheritHandle, lpName);
}
