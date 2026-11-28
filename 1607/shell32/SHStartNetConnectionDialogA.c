/*
 * XREFs of SHStartNetConnectionDialogA @ 0x1803195A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHStartNetConnectionDialogW @ 0x180319620 (SHStartNetConnectionDialogW.c)
 */

HRESULT __stdcall SHStartNetConnectionDialogA(HWND hwnd, LPCSTR pszRemoteName, DWORD dwType)
{
  WCHAR *v5; // rdx
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  v5 = 0LL;
  if ( pszRemoteName )
  {
    SHAnsiToUnicode(pszRemoteName, pwszDst, 260);
    v5 = pwszDst;
  }
  return SHStartNetConnectionDialogW(hwnd, v5, dwType);
}
