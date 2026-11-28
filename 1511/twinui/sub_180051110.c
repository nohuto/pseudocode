/*
 * XREFs of sub_180051110 @ 0x180051110
 * Callers:
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180051110(const WCHAR *a1, __int64 a2, LARGE_INTEGER a3)
{
  unsigned __int64 LowPart; // rdi
  HANDLE FileW; // rbp
  HANDLE FileMappingW; // r15
  int v6; // ebx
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
  if ( FileW != (HANDLE)-1LL || (v6 = sub_1800B1F90(), v6 >= 0) )
  {
    FileMappingW = CreateFileMappingW(FileW, 0LL, 2u, 0, 0, 0LL);
    if ( !FileMappingW )
    {
      v6 = sub_1800B1F90();
      if ( v6 < 0 )
        goto LABEL_19;
    }
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      v6 = 0;
    }
    else
    {
      v6 = sub_1800B1F90();
      if ( v6 < 0 )
      {
LABEL_18:
        CloseHandle(FileMappingW);
LABEL_19:
        CloseHandle(FileW);
        return (unsigned int)v6;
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
        v6 = sub_1800B1F90();
        if ( v6 < 0 )
          continue;
      }
      VirtualAddresses.VirtualAddress = v10;
      VirtualAddresses.NumberOfBytes = dwNumberOfBytesToMap;
      CurrentProcess = GetCurrentProcess();
      if ( PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0) )
        v6 = 0;
      else
        v6 = sub_1800B1F90();
      UnmapViewOfFile(v10);
      v8 += LowPart;
    }
    while ( v6 >= 0 );
    goto LABEL_18;
  }
  return (unsigned int)v6;
}
