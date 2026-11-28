/*
 * XREFs of CloseHandle_0 @ 0x18001671F
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1801DE5A8 (CoCreateCOMTaskServerObject.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1801DE8C0 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
