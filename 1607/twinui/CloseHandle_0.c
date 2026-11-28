/*
 * XREFs of CloseHandle_0 @ 0x1801AB6BC
 * Callers:
 *     _TestExclusiveModeMutex @ 0x18057692C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x18057699C (IsDirectXAppRunningFullScreen.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x18057798C (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x180577D20 (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x180577F20 (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180577FF4 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x18057818C (CoCreateInstanceWithRestrictedToken.c)
 *     _CreateInstanceInProcess @ 0x1805781F8 (_CreateInstanceInProcess.c)
 *     CoCreateCOMTaskServerObject @ 0x1805BEF54 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
