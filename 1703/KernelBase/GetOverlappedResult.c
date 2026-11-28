/*
 * XREFs of GetOverlappedResult @ 0x18003F2E0
 * Callers:
 *     <none>
 * Callees:
 *     GetOverlappedResultEx @ 0x18003F310 (GetOverlappedResultEx.c)
 */

BOOL __stdcall GetOverlappedResult(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        BOOL bWait)
{
  return GetOverlappedResultEx(
           (HANDLE)((unsigned __int64)hFile | 1),
           lpOverlapped,
           lpNumberOfBytesTransferred,
           -bWait,
           0);
}
