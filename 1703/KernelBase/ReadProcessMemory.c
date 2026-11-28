/*
 * XREFs of ReadProcessMemory @ 0x180057710
 * Callers:
 *     K32GetModuleBaseNameW @ 0x180056CB0 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x180056E30 (K32GetModuleFileNameExW.c)
 *     FindModule @ 0x180056FD0 (FindModule.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x1800574E0 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x18005765C (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 *     EnumProcessModulesInternal @ 0x18005BEF8 (EnumProcessModulesInternal.c)
 *     Wow64FindNextModuleEntry @ 0x1800C73F4 (Wow64FindNextModuleEntry.c)
 *     ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z @ 0x1800D3EE4 (-WerpReadPeb32FromProcess@@YAJPEAX0KK@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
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
