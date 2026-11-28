/*
 * XREFs of CreateProcessA @ 0x180068410
 * Callers:
 *     <none>
 * Callees:
 *     CreateProcessInternalA @ 0x180027930 (CreateProcessInternalA.c)
 */

BOOL __stdcall CreateProcessA(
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
           0LL,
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
