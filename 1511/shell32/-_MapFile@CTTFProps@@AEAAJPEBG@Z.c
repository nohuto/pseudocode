/*
 * XREFs of ?_MapFile@CTTFProps@@AEAAJPEBG@Z @ 0x18013258C
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180132350 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_UnMapFile@CTTFProps@@AEAAXXZ @ 0x180132538 (-_UnMapFile@CTTFProps@@AEAAXXZ.c)
 */

__int64 __fastcall CTTFProps::_MapFile(CTTFProps *this, LPCWSTR lpFileName)
{
  HANDLE FileW; // rax
  signed int Error; // ebx
  DWORD FileSize; // eax
  HANDLE FileMappingW; // rax
  LPVOID v7; // rax

  FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  *((_QWORD *)this + 1) = FileW;
  if ( FileW == (HANDLE)-1LL )
    Error = ResultFromKnownLastError();
  else
    Error = 0;
  if ( Error < 0 )
    goto LABEL_16;
  FileSize = GetFileSize(*((HANDLE *)this + 1), 0LL);
  *((_DWORD *)this + 8) = FileSize;
  Error = FileSize == -1 ? ResultFromKnownLastError() : 0;
  if ( Error < 0 )
    goto LABEL_16;
  FileMappingW = CreateFileMappingW(*((HANDLE *)this + 1), 0LL, 2u, 0, *((_DWORD *)this + 8), 0LL);
  *((_QWORD *)this + 2) = FileMappingW;
  if ( !FileMappingW )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_16;
  }
  v7 = MapViewOfFile(*((HANDLE *)this + 2), 4u, 0, 0, 0LL);
  *((_QWORD *)this + 3) = v7;
  if ( !v7 )
  {
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      return (unsigned int)Error;
LABEL_16:
    CTTFProps::_UnMapFile(this);
    return (unsigned int)Error;
  }
  return 0;
}
