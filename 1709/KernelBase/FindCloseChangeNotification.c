/*
 * XREFs of FindCloseChangeNotification @ 0x18007D1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindCloseChangeNotification(HANDLE hChangeHandle)
{
  return CloseHandle(hChangeHandle);
}
