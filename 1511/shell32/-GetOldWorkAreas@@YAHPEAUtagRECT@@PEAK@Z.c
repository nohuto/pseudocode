/*
 * XREFs of ?GetOldWorkAreas@@YAHPEAUtagRECT@@PEAK@Z @ 0x1800D9F84
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800781FC (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetOldWorkAreas(struct tagRECT *pvData, unsigned int *a2)
{
  unsigned int v4; // ebx
  HKEY hkey; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-1Ch] BYREF

  v4 = 0;
  *a2 = 0;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Internet Explorer\\Desktop\\Old WorkAreas",
          0,
          0x20019u,
          &hkey) )
  {
    v7 = 0;
    if ( SHRegGetDWORDW(hkey, 0LL, L"NoOfOldWorkAreas", &v7) >= 0 && v7 <= 0x10 )
    {
      pcbData = 16 * v7;
      if ( !SHQueryValueExW(hkey, L"OldWorkAreaRects", 0LL, 0LL, pvData, &pcbData) )
      {
        v4 = 1;
        *a2 = v7;
      }
    }
    RegCloseKey(hkey);
  }
  return v4;
}
