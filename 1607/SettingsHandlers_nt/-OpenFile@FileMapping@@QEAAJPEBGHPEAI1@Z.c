/*
 * XREFs of ?OpenFile@FileMapping@@QEAAJPEBGHPEAI1@Z @ 0x180170564
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801732F8 (-LoadUDPLexicon@UDPEngine@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?Dispose@FileMapping@@QEAAXXZ @ 0x180170510 (-Dispose@FileMapping@@QEAAXXZ.c)
 */

__int64 __fastcall FileMapping::OpenFile(HANDLE *this, char *lpFileName, __int64 a3, unsigned int *a4)
{
  char *v7; // rax
  signed __int64 v8; // rcx
  __int16 v9; // dx
  HANDLE FileW; // rax
  unsigned int FileSize; // eax
  HANDLE FileMappingW; // rax
  bool v13; // zf
  LPVOID v14; // rax
  signed int LastError; // eax
  unsigned int v16; // ebx
  WCHAR Name[7]; // [rsp+40h] [rbp-238h] BYREF
  _BYTE v19[514]; // [rsp+4Eh] [rbp-22Ah] BYREF

  FileMapping::Dispose((FileMapping *)this);
  wcscpy((wchar_t *)Name, L"Local\\");
  memset_0(v19, 0, 0x1FAuLL);
  v7 = lpFileName;
  if ( Name[5] )
  {
    v8 = (char *)&Name[6] - lpFileName;
    do
    {
      if ( *(_WORD *)v7 == 92 )
        v9 = 47;
      else
        v9 = *(_WORD *)v7;
      *(_WORD *)&v7[v8] = v9;
      v7 += 2;
    }
    while ( *(_WORD *)&v7[v8 - 2] );
  }
  FileW = CreateFileW((LPCWSTR)lpFileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  this[1] = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    FileSize = GetFileSize(FileW, 0LL);
    *a4 = FileSize;
    FileMappingW = CreateFileMappingW(this[1], 0LL, 2u, 0, FileSize, Name);
    v13 = (char *)this[1] + 1 == 0LL;
    this[2] = FileMappingW;
    if ( !v13 )
    {
      v14 = MapViewOfFile(FileMappingW, 4u, 0, 0, 0LL);
      this[3] = v14;
      if ( v14 )
        return 0LL;
    }
  }
  LastError = GetLastError();
  v16 = LastError;
  if ( LastError > 0 )
    v16 = (unsigned __int16)LastError | 0x80070000;
  FileMapping::Dispose((FileMapping *)this);
  return v16;
}
