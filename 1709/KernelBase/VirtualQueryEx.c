/*
 * XREFs of VirtualQueryEx @ 0x180067730
 * Callers:
 *     BasepFillUEFInfo @ 0x180067638 (BasepFillUEFInfo.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
