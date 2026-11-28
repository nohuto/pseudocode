/*
 * XREFs of CreateProcessAsUserA @ 0x180073E90
 * Callers:
 *     <none>
 * Callees:
 *     CreateProcessInternalA @ 0x180027930 (CreateProcessInternalA.c)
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
           hToken,
           (__int64)lpApplicationName,
           (__int64)lpCommandLine,
           (__int64)lpProcessAttributes,
           (__int64)lpThreadAttributes,
           bInheritHandles,
           dwCreationFlags,
           lpEnvironment,
           (__int64)lpCurrentDirectory,
           (__int64)lpStartupInfo,
           lpProcessInformation);
}
