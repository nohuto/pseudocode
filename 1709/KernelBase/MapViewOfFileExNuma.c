/*
 * XREFs of MapViewOfFileExNuma @ 0x180021DC0
 * Callers:
 *     OutputDebugStringA @ 0x1800133A0 (OutputDebugStringA.c)
 *     GetFileVersionInfoByHandle @ 0x180021AB0 (GetFileVersionInfoByHandle.c)
 *     MapViewOfFileFromApp @ 0x180021D20 (MapViewOfFileFromApp.c)
 *     MapViewOfFileEx @ 0x180021D90 (MapViewOfFileEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

LPVOID __stdcall MapViewOfFileExNuma(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap,
        LPVOID lpBaseAddress,
        DWORD nndPreferred)
{
  int v7; // r10d
  int v8; // r11d
  int v10; // edx
  DWORD v11; // ecx
  NTSTATUS v12; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-28h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONG_PTR ViewSize[3]; // [rsp+60h] [rbp-18h] BYREF

  v7 = 0;
  v8 = 0;
  if ( nndPreferred - 64 <= 0xFFFFFFBE )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    ViewSize[0] = dwNumberOfBytesToMap;
    BaseAddress = lpBaseAddress;
    SectionOffset.LowPart = dwFileOffsetLow;
    SectionOffset.HighPart = dwFileOffsetHigh;
    if ( (dwDesiredAccess & 0x80000000) != 0 )
    {
      dwDesiredAccess &= ~0x80000000;
      v7 = 0x2000;
    }
    if ( (dwDesiredAccess & 0x20000000) != 0 )
    {
      dwDesiredAccess &= ~0x20000000u;
      v7 |= 0x20000000u;
    }
    if ( (dwDesiredAccess & 0x40000000) != 0 )
    {
      dwDesiredAccess &= ~0x40000000u;
      v8 = 0x40000000;
    }
    if ( dwDesiredAccess == 33 )
    {
      v10 = 128;
    }
    else if ( dwDesiredAccess == 1 )
    {
      v10 = 8;
    }
    else if ( (dwDesiredAccess & 2) != 0 )
    {
      v10 = (dwDesiredAccess & 0x20) != 0 ? 64 : 4;
    }
    else if ( (dwDesiredAccess & 4) != 0 )
    {
      v10 = (dwDesiredAccess & 0x20) != 0 ? 32 : 2;
    }
    else
    {
      v10 = 1;
    }
    v11 = 0;
    if ( nndPreferred != -1 )
      v11 = nndPreferred + 1;
    v12 = NtMapViewOfSection(
            hFileMappingObject,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &BaseAddress,
            0LL,
            0LL,
            &SectionOffset,
            ViewSize,
            ViewShare,
            v7 | v11,
            v8 | v10);
    if ( v12 >= 0 )
      return BaseAddress;
    BaseSetLastNTError((unsigned int)v12);
  }
  return 0LL;
}
