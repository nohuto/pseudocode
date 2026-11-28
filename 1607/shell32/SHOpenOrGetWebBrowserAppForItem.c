/*
 * XREFs of SHOpenOrGetWebBrowserAppForItem @ 0x1803180D8
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804D7740 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHOpenOrGetWebBrowserApp @ 0x180317E90 (SHOpenOrGetWebBrowserApp.c)
 */

__int64 __fastcall SHOpenOrGetWebBrowserAppForItem(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  int WebBrowserApp; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  WebBrowserApp = SHGetIDListFromObject(a2, &ppidl);
  if ( WebBrowserApp >= 0 )
  {
    WebBrowserApp = SHOpenOrGetWebBrowserApp(1u, (const struct _ITEMIDLIST_RELATIVE *)ppidl, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)WebBrowserApp;
}
