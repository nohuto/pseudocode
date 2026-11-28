/*
 * XREFs of OpenProcess @ 0x18014BE32
 * Callers:
 *     sub_180048B38 @ 0x180048B38 (sub_180048B38.c)
 *     sub_18054FDE8 @ 0x18054FDE8 (sub_18054FDE8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenProcess(DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwProcessId)
{
  return __imp_OpenProcess(dwDesiredAccess, bInheritHandle, dwProcessId);
}
