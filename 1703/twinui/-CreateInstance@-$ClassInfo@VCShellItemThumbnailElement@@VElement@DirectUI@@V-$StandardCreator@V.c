/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1804C4F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::CreateInstance(
        DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::Element **ppElement)
{
  return DirectUI::CreateAndInit<CShellItemThumbnailElement,int>((int)this, pParent, pdwDeferCookie, ppElement);
}
