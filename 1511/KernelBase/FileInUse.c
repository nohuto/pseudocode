/*
 * XREFs of FileInUse @ 0x18009BF54
 * Callers:
 *     VerFindFileW @ 0x18009C1E0 (VerFindFileW.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     CreateFileW @ 0x18001A0F0 (CreateFileW.c)
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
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
