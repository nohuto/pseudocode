/*
 * XREFs of CloseHandle_0 @ 0x18000E8F0
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180206B28 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     CoCreateCOMTaskServerObject @ 0x1802086E4 (CoCreateCOMTaskServerObject.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18020B560 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
