/*
 * XREFs of CreateFile2 @ 0x18006E5A0
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileInternal @ 0x18002FD20 (CreateFileInternal.c)
 */

HANDLE __cdecl CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  return (HANDLE)CreateFileInternal(
                   lpFileName,
                   dwDesiredAccess,
                   dwShareMode,
                   dwCreationDisposition,
                   (__int64)pCreateExParams,
                   1);
}
