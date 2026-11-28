/*
 * XREFs of ?GetDeviceNumberFromPath@@YAJPEBGPEAK@Z @ 0x1800ED740
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x1800ED5E4 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18008417C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetDeviceNumberFromPath(const unsigned __int16 *a1, unsigned int *a2)
{
  unsigned int LastErrorFailHr; // edi
  wil::details *v4; // rcx
  char *FileW; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  char OutBuffer[4]; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+4Ch] [rbp-1Ch]

  LastErrorFailHr = 0;
  *a2 = 0;
  FileW = (char *)CreateFileW(a1, 0, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (char *)-1LL
    || (BytesReturned = 0, !DeviceIoControl(FileW, 0x2D1080u, 0LL, 0, OutBuffer, 0xCu, &BytesReturned, 0LL)) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
  }
  else
  {
    *a2 = v9;
  }
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  return LastErrorFailHr;
}
