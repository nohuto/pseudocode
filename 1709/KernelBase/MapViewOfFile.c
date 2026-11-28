/*
 * XREFs of MapViewOfFile @ 0x18005EFD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFile(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap)
{
  void *v5; // rbx
  ULONG AllocationType; // r10d
  int v7; // r11d
  int v8; // eax
  int v9; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  v5 = 0LL;
  SectionOffset.LowPart = dwFileOffsetLow;
  AllocationType = 0;
  SectionOffset.HighPart = dwFileOffsetHigh;
  v7 = 0;
  ViewSize[0] = dwNumberOfBytesToMap;
  BaseAddress = 0LL;
  if ( (dwDesiredAccess & 0x80000000) != 0 )
  {
    dwDesiredAccess &= ~0x80000000;
    AllocationType = 0x2000;
  }
  if ( (dwDesiredAccess & 0x20000000) != 0 )
  {
    dwDesiredAccess &= ~0x20000000u;
    AllocationType |= 0x20000000u;
  }
  if ( (dwDesiredAccess & 0x40000000) != 0 )
  {
    dwDesiredAccess &= ~0x40000000u;
    v7 = 0x40000000;
  }
  if ( dwDesiredAccess == 33 )
  {
    v8 = 128;
  }
  else if ( dwDesiredAccess == 1 )
  {
    v8 = 8;
  }
  else if ( (dwDesiredAccess & 2) != 0 )
  {
    v8 = (dwDesiredAccess & 0x20) != 0 ? 64 : 4;
  }
  else if ( (dwDesiredAccess & 4) != 0 )
  {
    v8 = (dwDesiredAccess & 0x20) != 0 ? 32 : 2;
  }
  else
  {
    v8 = 1;
  }
  v9 = NtMapViewOfSection(
         hFileMappingObject,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &BaseAddress,
         0LL,
         0LL,
         &SectionOffset,
         ViewSize,
         ViewShare,
         AllocationType,
         v7 | v8);
  if ( v9 >= 0 )
    return BaseAddress;
  BaseSetLastNTError(v9);
  return v5;
}
