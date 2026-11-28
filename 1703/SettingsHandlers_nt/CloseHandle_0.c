/*
 * XREFs of CloseHandle_0 @ 0x18001BE04
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18022197C (CoCreateCOMTaskServerObject.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180221C94 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
