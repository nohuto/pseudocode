/*
 * XREFs of ?SaveOldWorkAreas@@YAXPEBUtagRECT@@K@Z @ 0x1800D9ED4
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x180078000 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall SaveOldWorkAreas(BYTE *lpData, int a2)
{
  HKEY phkResult; // [rsp+30h] [rbp-28h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF

  *(_DWORD *)Data = a2;
  if ( !RegCreateKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\Desktop\\Old WorkAreas", &phkResult) )
  {
    RegSetValueExW(phkResult, L"NoOfOldWorkAreas", 0, 4u, Data, 4u);
    RegSetValueExW(phkResult, L"OldWorkAreaRects", 0, 3u, lpData, 16 * *(_DWORD *)Data);
    RegCloseKey(phkResult);
  }
}
