/*
 * XREFs of ReadProcessMemory @ 0x180046600
 * Callers:
 *     K32GetModuleBaseNameW @ 0x18005B880 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x18005BA00 (K32GetModuleFileNameExW.c)
 *     FindModule @ 0x18005BBA0 (FindModule.c)
 *     EnumProcessModulesInternal @ 0x18005F0D8 (EnumProcessModulesInternal.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18006E1E0 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x18006E33C (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 *     Wow64FindNextModuleEntry @ 0x1800CB8B8 (Wow64FindNextModuleEntry.c)
 *     ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z @ 0x1800DD24C (-WerpReadPeb32FromProcess@@YAJPEAX0KK@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
