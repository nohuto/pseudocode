/*
 * XREFs of CreateProcessAsUserA @ 0x1800E5D30
 * Callers:
 *     <none>
 * Callees:
 *     CreateProcessInternalA @ 0x18000DC70 (CreateProcessInternalA.c)
 */

BOOL __stdcall CreateProcessAsUserA(
        HANDLE hToken,
        LPCSTR lpApplicationName,
        LPSTR lpCommandLine,
        LPSECURITY_ATTRIBUTES lpProcessAttributes,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        BOOL bInheritHandles,
        DWORD dwCreationFlags,
        LPVOID lpEnvironment,
        LPCSTR lpCurrentDirectory,
        LPSTARTUPINFOA lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation)
{
  return CreateProcessInternalA(
           (__int64)hToken,
           (__int64)lpApplicationName,
           (__int64)lpCommandLine,
           (__int64)lpProcessAttributes,
           (__int64)lpThreadAttributes,
           bInheritHandles,
           dwCreationFlags,
           (__int64)lpEnvironment,
           (__int64)lpCurrentDirectory,
           (__int64)lpStartupInfo,
           (__int64)lpProcessInformation,
           0LL);
}
