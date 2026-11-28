/*
 * XREFs of sub_1800AE5E8 @ 0x1800AE5E8
 * Callers:
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x1800A7D80 (-_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x18011C6D0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800AE5E8(const WCHAR *a1, unsigned __int64 LowPart)
{
  HANDLE FileW; // rbp
  HANDLE FileMappingW; // r15
  signed int Error; // ebx
  LARGE_INTEGER v6; // rax
  DWORD v7; // esi
  SIZE_T v8; // r14
  void *v9; // r12
  HANDLE CurrentProcess; // rax
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER FileSize; // [rsp+50h] [rbp-38h] BYREF

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    FileMappingW = CreateFileMappingW(FileW, 0LL, 2u, 0, 0, 0LL);
    if ( !FileMappingW )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_20;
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
LABEL_19:
        CloseHandle(FileMappingW);
LABEL_20:
        CloseHandle(FileW);
        return (unsigned int)Error;
      }
    }
    v6 = FileSize;
    if ( FileSize.QuadPart > 0x40000000 )
      v6.QuadPart = 0x40000000LL;
    FileSize = v6;
    if ( LowPart )
    {
      if ( LowPart >= v6.LowPart )
        LowPart = v6.LowPart;
    }
    else
    {
      LowPart = v6.LowPart;
    }
    v7 = 0;
    do
    {
      if ( v7 >= LowPart )
        break;
      v8 = LowPart - v7;
      if ( LowPart < v7 )
        v8 = LowPart;
      v9 = MapViewOfFile(FileMappingW, 4u, 0, v7, v8);
      if ( !v9 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          continue;
      }
      VirtualAddresses.VirtualAddress = v9;
      VirtualAddresses.NumberOfBytes = v8;
      CurrentProcess = GetCurrentProcess();
      if ( PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      UnmapViewOfFile(v9);
      v7 += LowPart;
    }
    while ( Error >= 0 );
    goto LABEL_19;
  }
  return (unsigned int)Error;
}
