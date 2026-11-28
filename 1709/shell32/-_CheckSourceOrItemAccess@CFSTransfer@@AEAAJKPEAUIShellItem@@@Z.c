/*
 * XREFs of ?_CheckSourceOrItemAccess@CFSTransfer@@AEAAJKPEAUIShellItem@@@Z @ 0x1803CA688
 * Callers:
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x1803CC128 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1800AA9A8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSTransfer::_CheckSourceOrItemAccess(CFSTransfer *this, DWORD a2, struct IShellItem *a3)
{
  unsigned int v3; // ebx
  WCHAR *v6; // rcx
  const WCHAR *v7; // rax
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  lpFileName = 0LL;
  v6 = 0LL;
  if ( !a3
    || (GetFileSystemOrPlaceholderPath(a3, (unsigned __int16 **)&lpFileName),
        v6 = (WCHAR *)lpFileName,
        (v7 = lpFileName) == 0LL) )
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 23);
  }
  if ( v7 )
  {
    FileW = CreateFileW(v7, a2, 7u, 0LL, 3u, 0xA200000u, 0LL);
    if ( FileW == (HANDLE)-1LL )
      v3 = 1;
    else
      CloseHandle(FileW);
    v6 = (WCHAR *)lpFileName;
  }
  CoTaskMemFree(v6);
  return v3;
}
