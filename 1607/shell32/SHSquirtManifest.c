/*
 * XREFs of SHSquirtManifest @ 0x180530610
 * Callers:
 *     ?DoFusion@@YAXXZ @ 0x1802CA33C (-DoFusion@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SHSquirtManifest(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned int v4; // ebx
  HANDLE FileW; // rdi
  signed int LastError; // eax
  DWORD NumberOfBytesWritten; // [rsp+40h] [rbp-828h] BYREF
  CHAR Buffer[2048]; // [rsp+50h] [rbp-818h] BYREF

  v4 = -2147467259;
  if ( LoadStringA(g_hinst, 0x5000u, Buffer, 2048) )
  {
    SetFileAttributesW(a3, 0x80u);
    FileW = CreateFileW(a3, 0x40000000u, 1u, 0LL, 2u, 3u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      NumberOfBytesWritten = lstrlenA(Buffer);
      if ( WriteFile(FileW, Buffer, NumberOfBytesWritten, &NumberOfBytesWritten, 0LL) )
      {
        v4 = 0;
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError;
        if ( LastError > 0 )
          v4 = (unsigned __int16)LastError | 0x80070000;
      }
      CloseHandle(FileW);
    }
  }
  return v4;
}
