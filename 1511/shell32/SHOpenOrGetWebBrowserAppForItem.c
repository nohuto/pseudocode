/*
 * XREFs of SHOpenOrGetWebBrowserAppForItem @ 0x1804FAE44
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804D4810 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHOpenOrGetWebBrowserApp @ 0x1804FABE4 (SHOpenOrGetWebBrowserApp.c)
 */

__int64 __fastcall SHOpenOrGetWebBrowserAppForItem(__int64 a1, IUnknown *a2, __int64 a3, _QWORD *a4)
{
  int WebBrowserApp; // ebx
  BOOL v6; // r8d
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  WebBrowserApp = SHGetIDListFromObject(a2, &ppidl);
  if ( WebBrowserApp >= 0 )
  {
    WebBrowserApp = SHOpenOrGetWebBrowserApp(1u, ppidl, v6, a4);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)WebBrowserApp;
}
