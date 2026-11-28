/*
 * XREFs of CreateWriteCloseFile @ 0x180260180
 * Callers:
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804563CC (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 */

__int64 __fastcall CreateWriteCloseFile(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  HANDLE FileW; // rdi

  v2 = 0;
  FileW = CreateFileW(a2, 0xC0000000, 3u, 0LL, 2u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( !(unsigned int)IsNotifySuspended() )
      SHChangeNotify(2, 5u, a2, 0LL);
    CloseHandle(FileW);
    return 1;
  }
  return v2;
}
