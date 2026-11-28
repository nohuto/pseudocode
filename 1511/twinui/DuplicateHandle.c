/*
 * XREFs of DuplicateHandle @ 0x18014BE72
 * Callers:
 *     sub_18055E21C @ 0x18055E21C (sub_18055E21C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DuplicateHandle(
        HANDLE hSourceProcessHandle,
        HANDLE hSourceHandle,
        HANDLE hTargetProcessHandle,
        LPHANDLE lpTargetHandle,
        DWORD dwDesiredAccess,
        BOOL bInheritHandle,
        DWORD dwOptions)
{
  return __imp_DuplicateHandle(
           hSourceProcessHandle,
           hSourceHandle,
           hTargetProcessHandle,
           lpTargetHandle,
           dwDesiredAccess,
           bInheritHandle,
           dwOptions);
}
