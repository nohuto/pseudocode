/*
 * XREFs of SHExePathFromPid @ 0x1800AA230
 * Callers:
 *     Shell_NotifyIconW @ 0x1800AAC00 (Shell_NotifyIconW.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F6650 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHExePathFromPid(DWORD dwProcessId, unsigned __int16 *a2, unsigned int a3)
{
  HANDLE v5; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  signed int LastError; // eax
  DWORD dwSize[4]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  v5 = OpenProcess(0x1000u, 0, dwProcessId);
  v6 = v5;
  if ( v5 )
  {
    dwSize[0] = 260;
    if ( QueryFullProcessImageNameW(v5, 0, ExeName, dwSize) )
      v7 = StringCchCopyW(a2, a3, ExeName);
    else
      v7 = -2147467259;
    CloseHandle(v6);
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v7;
}
