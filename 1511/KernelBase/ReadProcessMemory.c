/*
 * XREFs of ReadProcessMemory @ 0x180051330
 * Callers:
 *     K32GetModuleBaseNameW @ 0x180051080 (K32GetModuleBaseNameW.c)
 *     EnumProcessModulesInternal @ 0x18005116C (EnumProcessModulesInternal.c)
 *     FindModule @ 0x1800515D0 (FindModule.c)
 *     Wow64FindNextModuleEntry @ 0x1800B6864 (Wow64FindNextModuleEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadProcessMemory(
        HANDLE hProcess,
        LPCVOID lpBaseAddress,
        LPVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesRead)
{
  int VirtualMemory; // eax
  ULONG_PTR NumberOfBytesRead[3]; // [rsp+30h] [rbp-18h] BYREF

  VirtualMemory = NtReadVirtualMemory(hProcess, (PVOID)lpBaseAddress, lpBuffer, nSize, NumberOfBytesRead);
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = NumberOfBytesRead[0];
  if ( VirtualMemory >= 0 )
    return 1;
  BaseSetLastNTError(VirtualMemory);
  return 0;
}
