/*
 * XREFs of ReadProcessMemory @ 0x18002EEA0
 * Callers:
 *     K32GetModuleBaseNameW @ 0x180054F40 (K32GetModuleBaseNameW.c)
 *     FindModule @ 0x180055270 (FindModule.c)
 *     EnumProcessModulesInternal @ 0x18005B97C (EnumProcessModulesInternal.c)
 *     Wow64FindNextModuleEntry @ 0x1800B5424 (Wow64FindNextModuleEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadProcessMemory(
        HANDLE hProcess,
        LPCVOID lpBaseAddress,
        LPVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesRead)
{
  NTSTATUS VirtualMemory; // eax
  ULONG_PTR NumberOfBytesRead[3]; // [rsp+30h] [rbp-18h] BYREF

  VirtualMemory = NtReadVirtualMemory(hProcess, (PVOID)lpBaseAddress, lpBuffer, nSize, NumberOfBytesRead);
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = NumberOfBytesRead[0];
  if ( VirtualMemory >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)VirtualMemory);
  return 0;
}
