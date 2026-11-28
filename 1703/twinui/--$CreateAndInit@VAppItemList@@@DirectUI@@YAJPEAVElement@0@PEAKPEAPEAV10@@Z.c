/*
 * XREFs of ??$CreateAndInit@VAppItemList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18029BD1C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18029BE80 (-CreateInstance@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<AppItemList>(
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::Selector **ppElement)
{
  DirectUI::Selector *v6; // rax
  DirectUI::Selector *v7; // rbx
  int v8; // edi

  *ppElement = 0LL;
  v6 = (DirectUI::Selector *)DirectUI::HAllocAndZero(0xC0uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::Selector::Selector(v6);
    v7->__vftable = (DirectUI::Selector_vtbl *)AppItemList::`vftable';
    v8 = DirectUI::Selector::Initialize(v7, pParent, pdwDeferCookie);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *ppElement = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
