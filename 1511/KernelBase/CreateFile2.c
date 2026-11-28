/*
 * XREFs of CreateFile2 @ 0x18006F0A0
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileInternal @ 0x18001A170 (CreateFileInternal.c)
 */

// local variable allocation has failed, the output may be wrong!
HANDLE __cdecl CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  return (HANDLE)CreateFileInternal(
                   lpFileName,
                   *(__int64 *)&dwDesiredAccess,
                   dwShareMode,
                   dwCreationDisposition,
                   (__int64)pCreateExParams,
                   1);
}
