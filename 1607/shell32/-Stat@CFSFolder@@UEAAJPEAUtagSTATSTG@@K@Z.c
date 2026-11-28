/*
 * XREFs of ?Stat@CFSFolder@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x18043DA00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CFSFolder::Stat(CFSFolder *this, struct tagSTATSTG *a2, char a3)
{
  unsigned int v6; // ebx
  HANDLE FileW; // rax
  unsigned __int64 v8; // rsi
  void *v9; // rbp
  const WCHAR *FileNameW; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  signed int LastError; // eax
  __int64 dwCreationDisposition; // [rsp+20h] [rbp-2A8h]
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+40h] [rbp-288h] BYREF
  WCHAR FileName[264]; // [rsp+80h] [rbp-248h] BYREF

  v6 = -2147467259;
  memset_0(a2, 0, sizeof(struct tagSTATSTG));
  FileName[0] = 0;
  CFSFolder::_GetPath((CFSFolder *)((char *)this - 80), FileName);
  FileW = CreateFileW(FileName, 0x80u, 7u, 0LL, 3u, 0x2000080u, 0LL);
  v8 = -1LL;
  v9 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    if ( GetFileInformationByHandle(FileW, &FileInformation) )
    {
      v6 = 0;
      a2->mtime = FileInformation.ftLastWriteTime;
      a2->ctime = FileInformation.ftCreationTime;
      a2->atime = FileInformation.ftLastAccessTime;
      a2->cbSize.HighPart = FileInformation.nFileSizeHigh;
      a2->cbSize.LowPart = FileInformation.nFileSizeLow;
      a2->type = 1;
      a2->grfMode = *((_DWORD *)this + 131);
      a2->reserved = FileInformation.dwFileAttributes;
      if ( (a3 & 1) == 0 )
      {
        FileNameW = PathFindFileNameW(FileName);
        do
          ++v8;
        while ( FileNameW[v8] );
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, FileNameW, v8, dwCreationDisposition, (char **)a2);
      }
    }
    CloseHandle(v9);
  }
  return v6;
}
