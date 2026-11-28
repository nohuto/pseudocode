/*
 * XREFs of VirtualQueryEx @ 0x1800659B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

SIZE_T __stdcall VirtualQueryEx(
        HANDLE hProcess,
        LPCVOID lpAddress,
        PMEMORY_BASIC_INFORMATION lpBuffer,
        SIZE_T dwLength)
{
  int VirtualMemory; // eax
  ULONG_PTR ResultLength[3]; // [rsp+30h] [rbp-18h] BYREF

  VirtualMemory = NtQueryVirtualMemory(
                    hProcess,
                    (PVOID)lpAddress,
                    MemoryBasicInformation,
                    lpBuffer,
                    dwLength,
                    ResultLength);
  if ( VirtualMemory >= 0 )
    return ResultLength[0];
  BaseSetLastNTError(VirtualMemory);
  return 0LL;
}
