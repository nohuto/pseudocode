/*
 * XREFs of CreateFileMappingW @ 0x180019C50
 * Callers:
 *     BasepLoadLibraryAsDataFileInternal @ 0x180017F40 (BasepLoadLibraryAsDataFileInternal.c)
 *     GetFileVersionInfoByHandle @ 0x180053DB0 (GetFileVersionInfoByHandle.c)
 *     CreateFileMappingFromApp @ 0x180070180 (CreateFileMappingFromApp.c)
 * Callees:
 *     CreateFileMappingNumaW @ 0x18001AFA0 (CreateFileMappingNumaW.c)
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
