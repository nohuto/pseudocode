/*
 * XREFs of ?GetFileInfoByHandle@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x180466D48
 * Callers:
 *     IsSameFile @ 0x180466DC8 (IsSameFile.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall GetFileInfoByHandle(const unsigned __int16 *a1, struct _BY_HANDLE_FILE_INFORMATION *a2)
{
  unsigned int Error; // ebx
  HANDLE FileW; // rax
  void *v5; // rdi

  Error = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
  v5 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    if ( !GetFileInformationByHandle(FileW, a2) )
      Error = ResultFromKnownLastError();
    CloseHandle(v5);
  }
  return Error;
}
