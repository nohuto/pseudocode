/*
 * XREFs of MapMUIFile @ 0x1802389D4
 * Callers:
 *     LoadMUIFileV @ 0x180238B68 (LoadMUIFileV.c)
 *     LoadMUILibraryW @ 0x180238C2C (LoadMUILibraryW.c)
 * Callees:
 *     <none>
 */

HMODULE __fastcall MapMUIFile(const WCHAR *a1, int a2, int a3)
{
  DWORD v3; // ebx
  HANDLE FileW; // rax
  void *v6; // rdi
  HANDLE FileMappingW; // rsi
  unsigned __int64 v8; // rdi

  v3 = 0;
  if ( !a1 )
    return 0LL;
  if ( a2 )
  {
    FileW = CreateFileW(a1, 0x80000000, 5u, 0LL, 3u, 0, 0LL);
    v6 = FileW;
    if ( FileW == (HANDLE)-1LL )
      return 0LL;
    FileMappingW = CreateFileMappingW(FileW, 0LL, 8u, 0, 0, 0LL);
    CloseHandle(v6);
    if ( !FileMappingW )
      return 0LL;
    v8 = (unsigned __int64)MapViewOfFile(FileMappingW, 1u, 0, 0, 0LL);
    CloseHandle(FileMappingW);
    if ( !v8 )
      return 0LL;
    return (HMODULE)(v8 | 1);
  }
  else
  {
    LOBYTE(v3) = a3 != 0;
    return LoadLibraryExW(a1, 0LL, v3);
  }
}
