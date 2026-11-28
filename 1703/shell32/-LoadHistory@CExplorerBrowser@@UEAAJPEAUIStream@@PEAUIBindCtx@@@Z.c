/*
 * XREFs of ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180238DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1800C3C9C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180239FC8 (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x18023A12C (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::LoadHistory(CExplorerBrowser *this, struct IStream *a2, struct IBindCtx *a3)
{
  int v6; // eax
  CExplorerBrowser *v7; // rcx

  v6 = BindCtx_ContainsObject(a3, L"Internal Navigation");
  v7 = (CExplorerBrowser *)((char *)this - 152);
  if ( v6 )
    return CExplorerBrowser::_BrowseInViewFromTL(v7, 0, a2, a3);
  else
    return CExplorerBrowser::_BrowseToViewFromTL(v7, a2, a3);
}
