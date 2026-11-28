/*
 * XREFs of ?LoadFile@CCalculateFileChecksum@@UEAAJPEBG@Z @ 0x180583460
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCalculateFileChecksum::LoadFile(LARGE_INTEGER *this, const unsigned __int16 *a2)
{
  unsigned int Error; // ebx
  HANDLE FileW; // rax
  void *v5; // rdi
  HANDLE FileMappingW; // rax

  Error = 0;
  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v5 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    if ( !GetFileSizeEx(FileW, this + 3)
      || (FileMappingW = CreateFileMappingW(v5, 0LL, 2u, 0, 0, 0LL), (this[2].QuadPart = (LONGLONG)FileMappingW) == 0) )
    {
      Error = ResultFromKnownLastError();
    }
    CloseHandle(v5);
  }
  return Error;
}
