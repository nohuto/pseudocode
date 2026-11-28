/*
 * XREFs of ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803BFC90
 * Callers:
 *     <none>
 * Callees:
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803C06FC (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803C089C (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::LoadHistory(CExplorerBrowser *this, struct IStream *a2, struct IBindCtx *a3)
{
  int v6; // eax
  CExplorerBrowser *v7; // rcx

  v6 = BindCtx_ContainsObject((__int64)a3, (__int64)L"Internal Navigation");
  v7 = (CExplorerBrowser *)((char *)this - 152);
  if ( v6 )
    return CExplorerBrowser::_BrowseInViewFromTL(v7, 0, a2, a3);
  else
    return CExplorerBrowser::_BrowseToViewFromTL(v7, a2, a3);
}
