/*
 * XREFs of WriteProcessMemory @ 0x1800643D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteProcessMemory(
        HANDLE hProcess,
        LPVOID lpBaseAddress,
        LPCVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesWritten)
{
  char v9; // di
  int v10; // ecx
  int v11; // eax
  SIZE_T v12; // rcx
  ULONG OldAccessProtection; // [rsp+30h] [rbp-50h] BYREF
  SIZE_T NumberOfBytesToProtect; // [rsp+38h] [rbp-48h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp-40h] BYREF
  ULONG_PTR NumberOfBytesWritten; // [rsp+48h] [rbp-38h] BYREF
  void *VirtualMemoryInformation; // [rsp+50h] [rbp-30h] BYREF
  SIZE_T v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+74h] [rbp-Ch]
  int v21; // [rsp+78h] [rbp-8h]

  v9 = 0;
  v10 = NtQueryVirtualMemory(hProcess, lpBaseAddress, MemoryBasicInformation, &VirtualMemoryInformation, 0x30uLL, 0LL);
  if ( v10 < 0 )
    goto LABEL_19;
  if ( (v20 & 0xCC) != 0 )
    goto LABEL_12;
  if ( (v20 & 0x30) == 0 )
    goto LABEL_18;
  if ( v21 != 0x1000000 )
  {
    if ( v21 == 0x20000 )
    {
      v11 = 64;
      goto LABEL_8;
    }
LABEL_18:
    v10 = -1073741819;
    goto LABEL_19;
  }
  v11 = 128;
LABEL_8:
  BaseAddress = VirtualMemoryInformation;
  v12 = ~((unsigned int)Size - 1LL) & ((unsigned int)Size
                                     + ((unsigned __int64)lpBaseAddress & ((unsigned int)Size - 1LL))
                                     + nSize
                                     - 1);
  if ( v12 > v19 )
    v12 = v19;
  NumberOfBytesToProtect = v12;
  v10 = NtProtectVirtualMemory(
          hProcess,
          &BaseAddress,
          &NumberOfBytesToProtect,
          v11 | v20 & 0xFFFFFFCF | 0x20000000,
          &OldAccessProtection);
  if ( v10 < 0 )
    goto LABEL_19;
  v9 = 1;
LABEL_12:
  v10 = NtWriteVirtualMemory(hProcess, lpBaseAddress, (PVOID)lpBuffer, nSize, &NumberOfBytesWritten);
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = NumberOfBytesWritten;
  if ( v9 )
    v10 = NtProtectVirtualMemory(
            hProcess,
            &BaseAddress,
            &NumberOfBytesToProtect,
            OldAccessProtection | 0x20000000,
            &OldAccessProtection);
  if ( v10 >= 0 )
    return 1;
LABEL_19:
  BaseSetLastNTError(v10);
  return 0;
}
