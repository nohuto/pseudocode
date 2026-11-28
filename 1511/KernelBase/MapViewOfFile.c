/*
 * XREFs of MapViewOfFile @ 0x1800540C0
 * Callers:
 *     GetFileVersionInfoByHandle @ 0x180053DB0 (GetFileVersionInfoByHandle.c)
 *     MapViewOfFileFromApp @ 0x180054060 (MapViewOfFileFromApp.c)
 *     OutputDebugStringA @ 0x180071A70 (OutputDebugStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFile(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap)
{
  void *v5; // rbx
  ULONG AllocationType; // r11d
  int v7; // r10d
  ULONG AccessProtection; // r10d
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
  if ( (dwDesiredAccess & 0x40000000) != 0 )
  {
    dwDesiredAccess &= ~0x40000000u;
    v7 = 0x40000000;
  }
  if ( dwDesiredAccess == 33 )
  {
    AccessProtection = v7 | 0x80;
  }
  else if ( dwDesiredAccess == 1 )
  {
    AccessProtection = v7 | 8;
  }
  else if ( (dwDesiredAccess & 2) != 0 )
  {
    if ( (dwDesiredAccess & 0x20) != 0 )
      AccessProtection = v7 | 0x40;
    else
      AccessProtection = v7 | 4;
  }
  else if ( (dwDesiredAccess & 4) != 0 )
  {
    if ( (dwDesiredAccess & 0x20) != 0 )
      AccessProtection = v7 | 0x20;
    else
      AccessProtection = v7 | 2;
  }
  else
  {
    AccessProtection = v7 | 1;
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
         AccessProtection);
  if ( v9 >= 0 )
    return BaseAddress;
  BaseSetLastNTError(v9);
  return v5;
}
