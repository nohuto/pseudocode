/*
 * XREFs of CreateFileMappingW @ 0x1800586B0
 * Callers:
 *     BasepLoadLibraryAsDataFileInternal @ 0x180031050 (BasepLoadLibraryAsDataFileInternal.c)
 *     GetFileVersionInfoByHandle @ 0x180058230 (GetFileVersionInfoByHandle.c)
 *     CreateFileMappingFromApp @ 0x180058620 (CreateFileMappingFromApp.c)
 * Callees:
 *     CreateFileMappingNumaW @ 0x1800586E0 (CreateFileMappingNumaW.c)
 */

HANDLE __stdcall CreateFileMappingW(
        HANDLE hFile,
        LPSECURITY_ATTRIBUTES lpFileMappingAttributes,
        DWORD flProtect,
        DWORD dwMaximumSizeHigh,
        DWORD dwMaximumSizeLow,
        LPCWSTR lpName)
{
  return CreateFileMappingNumaW(
           hFile,
           lpFileMappingAttributes,
           flProtect,
           dwMaximumSizeHigh,
           dwMaximumSizeLow,
           lpName,
           0xFFFFFFFF);
}
