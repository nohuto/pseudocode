/*
 * XREFs of SetFileAttributesW_0 @ 0x18016673C
 * Callers:
 *     ?DeleteDirectory@Remover@?A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z @ 0x18055D160 (-DeleteDirectory@Remover@-A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?DeleteFileW@Remover@?A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z @ 0x18055D1D8 (-DeleteFileW@Remover@-A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW_0(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return SetFileAttributesW(lpFileName, dwFileAttributes);
}
