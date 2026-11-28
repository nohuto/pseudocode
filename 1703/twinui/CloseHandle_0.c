/*
 * XREFs of CloseHandle_0 @ 0x1800FEFCC
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1804AB6A8 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1804AB710 (IsDirectXAppRunningFullScreen.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1804AC854 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x1804ACBD8 (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x1804ACDCC (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1804ACEA0 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x1804AD030 (CoCreateInstanceWithRestrictedToken.c)
 *     _CreateInstanceInProcess @ 0x1804AD098 (_CreateInstanceInProcess.c)
 *     CoCreateCOMTaskServerObject @ 0x1804F6C64 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
