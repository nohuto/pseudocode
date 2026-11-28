/*
 * XREFs of WriteProcessMemory @ 0x1800608F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteProcessMemory(
        HANDLE hProcess,
        LPVOID lpBaseAddress,
        LPCVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesWritten)
{
  NTSTATUS v9; // eax
  NTSTATUS v11; // ecx
  NTSTATUS v12; // r14d
  PVOID BaseAddress; // [rsp+30h] [rbp-10h] BYREF
  ULONG_PTR NumberOfBytesWritten; // [rsp+38h] [rbp-8h] BYREF
  ULONG OldAccessProtection; // [rsp+68h] [rbp+28h] BYREF
  SIZE_T NumberOfBytesToProtect; // [rsp+78h] [rbp+38h] BYREF

  NumberOfBytesToProtect = nSize;
  BaseAddress = lpBaseAddress;
  if ( NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, 0x20000040u, &OldAccessProtection) >= 0
    || (v9 = NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, 0x20000004u, &OldAccessProtection),
        v9 >= 0) )
  {
    if ( (OldAccessProtection & 0xCC) != 0 )
    {
      NtProtectVirtualMemory(
        hProcess,
        &BaseAddress,
        &NumberOfBytesToProtect,
        OldAccessProtection | 0x20000000,
        &OldAccessProtection);
      v9 = NtWriteVirtualMemory(hProcess, lpBaseAddress, (PVOID)lpBuffer, nSize, &NumberOfBytesWritten);
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = NumberOfBytesWritten;
      if ( v9 < 0 )
        goto LABEL_8;
LABEL_6:
      NtFlushInstructionCache(hProcess, lpBaseAddress, nSize);
      return 1;
    }
    if ( (OldAccessProtection & 3) != 0 )
    {
      NtProtectVirtualMemory(
        hProcess,
        &BaseAddress,
        &NumberOfBytesToProtect,
        OldAccessProtection | 0x20000000,
        &OldAccessProtection);
    }
    else
    {
      v12 = NtWriteVirtualMemory(hProcess, lpBaseAddress, (PVOID)lpBuffer, nSize, &NumberOfBytesWritten);
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = NumberOfBytesWritten;
      NtProtectVirtualMemory(
        hProcess,
        &BaseAddress,
        &NumberOfBytesToProtect,
        OldAccessProtection | 0x20000000,
        &OldAccessProtection);
      if ( v12 >= 0 )
        goto LABEL_6;
    }
    v11 = -1073741819;
    goto LABEL_9;
  }
LABEL_8:
  v11 = v9;
LABEL_9:
  BaseSetLastNTError(v11);
  return 0;
}
