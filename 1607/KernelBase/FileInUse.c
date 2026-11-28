/*
 * XREFs of FileInUse @ 0x18009A824
 * Callers:
 *     VerFindFileW @ 0x18009AAB0 (VerFindFileW.c)
 * Callees:
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     CreateFileW @ 0x18002FCA0 (CreateFileW.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 */

__int64 __fastcall FileInUse(const WCHAR *a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rax

  v1 = 0;
  FileW = CreateFileW(a1, 0xC0000000, 0, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
    return GetLastError() == 32;
  else
    CloseHandle(FileW);
  return v1;
}
