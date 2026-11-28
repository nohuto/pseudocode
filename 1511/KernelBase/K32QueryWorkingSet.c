/*
 * XREFs of K32QueryWorkingSet @ 0x1800B61A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall K32QueryWorkingSet(HANDLE hProcess, PVOID pv, DWORD cb)
{
  int VirtualMemory; // eax
  ULONG v4; // eax

  VirtualMemory = NtQueryVirtualMemory(hProcess, 0LL, MemoryWorkingSetInformation, pv, cb, 0LL);
  if ( VirtualMemory >= 0 )
    return 1;
  v4 = RtlNtStatusToDosError(VirtualMemory);
  RtlSetLastWin32Error(v4);
  return 0;
}
