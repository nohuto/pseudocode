/*
 * XREFs of PrefetchFile @ 0x1803EC97C
 * Callers:
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x1803ECBD0 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall PrefetchFile(const WCHAR *a1, __int64 a2, LARGE_INTEGER a3)
{
  unsigned __int64 LowPart; // rdi
  HANDLE FileW; // rbp
  signed int Error; // ebx
  HANDLE FileMappingW; // r15
  LARGE_INTEGER v7; // rax
  DWORD v8; // esi
  SIZE_T dwNumberOfBytesToMap; // r14
  void *v10; // r12
  HANDLE CurrentProcess; // rax
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER FileSize; // [rsp+90h] [rbp+18h] BYREF

  FileSize = a3;
  LowPart = 204800LL;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    FileMappingW = CreateFileMappingW(FileW, 0LL, 2u, 0, 0, 0LL);
    if ( !FileMappingW )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_24;
    }
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_23:
        CloseHandle(FileMappingW);
LABEL_24:
        CloseHandle(FileW);
        return (unsigned int)Error;
      }
    }
    v7 = FileSize;
    if ( FileSize.QuadPart > 0x40000000 )
      v7.QuadPart = 0x40000000LL;
    FileSize = v7;
    if ( v7.LowPart <= 0x32000uLL )
      LowPart = v7.LowPart;
    v8 = 0;
    do
    {
      if ( v8 >= LowPart )
        break;
      dwNumberOfBytesToMap = LowPart - v8;
      if ( LowPart < v8 )
        dwNumberOfBytesToMap = LowPart;
      v10 = MapViewOfFile(FileMappingW, 4u, 0, v8, dwNumberOfBytesToMap);
      if ( !v10 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          continue;
      }
      VirtualAddresses.VirtualAddress = v10;
      VirtualAddresses.NumberOfBytes = dwNumberOfBytesToMap;
      CurrentProcess = GetCurrentProcess();
      if ( PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      UnmapViewOfFile(v10);
      v8 += LowPart;
    }
    while ( Error >= 0 );
    goto LABEL_23;
  }
  return (unsigned int)Error;
}
