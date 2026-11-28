/*
 * XREFs of WriteProcessMemory @ 0x180075310
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800D49A8 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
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
  int v12; // eax
  SIZE_T v13; // rcx
  ULONG OldAccessProtection; // [rsp+30h] [rbp-50h] BYREF
  SIZE_T NumberOfBytesToProtect; // [rsp+38h] [rbp-48h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp-40h] BYREF
  ULONG_PTR NumberOfBytesWritten; // [rsp+48h] [rbp-38h] BYREF
  void *VirtualMemoryInformation; // [rsp+50h] [rbp-30h] BYREF
  SIZE_T v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+74h] [rbp-Ch]
  int v21; // [rsp+78h] [rbp-8h]

  v9 = 0;
  v10 = NtQueryVirtualMemory(
          hProcess,
          lpBaseAddress,
          MemoryPrivilegedBasicInformation,
          &VirtualMemoryInformation,
          0x30uLL,
          0LL);
  if ( v10 < 0 )
    goto LABEL_9;
  if ( (v20 & 0xCC) != 0 )
    goto LABEL_3;
  if ( (v20 & 0x30) == 0 )
    goto LABEL_19;
  if ( v21 != 0x1000000 )
  {
    if ( v21 == 0x20000 )
    {
      v12 = 64;
      goto LABEL_15;
    }
LABEL_19:
    v10 = -1073741819;
    goto LABEL_9;
  }
  v12 = 128;
LABEL_15:
  BaseAddress = VirtualMemoryInformation;
  v13 = ~((unsigned int)Size - 1LL) & ((unsigned int)Size
                                     + ((unsigned __int64)lpBaseAddress & ((unsigned int)Size - 1LL))
                                     + nSize
                                     - 1);
  if ( v13 > v19 )
    v13 = v19;
  NumberOfBytesToProtect = v13;
  v10 = NtProtectVirtualMemory(
          hProcess,
          &BaseAddress,
          &NumberOfBytesToProtect,
          v12 | v20 & 0xFFFFFFCF | 0x20000000,
          &OldAccessProtection);
  if ( v10 < 0 )
    goto LABEL_9;
  v9 = 1;
LABEL_3:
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
LABEL_9:
  BaseSetLastNTError(v10);
  return 0;
}
