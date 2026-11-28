/*
 * XREFs of ??$CreateAndInit@VPreviousShareLink@@I@DirectUI@@YAJIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180405720
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VPreviousShareLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180407160 (-CreateInstance@-$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VPr.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<PreviousShareLink,unsigned int>(
        unsigned int pParent,
        DirectUI::Element *pdwDeferCookie,
        unsigned int *ppElement,
        DirectUI::TouchButton **arg1)
{
  DirectUI::TouchHyperLink *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *arg1 = 0LL;
  v7 = (DirectUI::TouchHyperLink *)DirectUI::HAllocAndZero(0x1B0uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::TouchHyperLink::TouchHyperLink(v7);
    v8->__vftable = (DirectUI::TouchButton_vtbl *)PreviousShareLink::`vftable';
    v9 = DirectUI::TouchButton::Initialize(v8, 0xBu, pdwDeferCookie, ppElement);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *arg1 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
