/*
 * XREFs of CreateProcessW @ 0x180046510
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800D49A8 (WerpLaunchAeDebug.c)
 * Callees:
 *     CreateProcessInternalW @ 0x1800427A0 (CreateProcessInternalW.c)
 */

BOOL __stdcall CreateProcessW(
        LPCWSTR lpApplicationName,
        LPWSTR lpCommandLine,
        LPSECURITY_ATTRIBUTES lpProcessAttributes,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        BOOL bInheritHandles,
        DWORD dwCreationFlags,
        LPVOID lpEnvironment,
        LPCWSTR lpCurrentDirectory,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation)
{
  return CreateProcessInternalW(
           0LL,
           lpApplicationName,
           lpCommandLine,
           (__int64)lpProcessAttributes,
           (__int64)lpThreadAttributes,
           bInheritHandles,
           dwCreationFlags,
           lpEnvironment,
           lpCurrentDirectory,
           (__int64)lpStartupInfo,
           lpProcessInformation);
}
