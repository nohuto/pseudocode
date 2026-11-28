/*
 * XREFs of CloseHandle_0 @ 0x180019C0E
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18027C038 (CoCreateCOMTaskServerObject.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x18027C380 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
