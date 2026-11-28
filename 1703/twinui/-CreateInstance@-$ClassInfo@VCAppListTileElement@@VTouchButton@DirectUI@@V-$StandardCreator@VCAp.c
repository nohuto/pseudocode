/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802E8D20
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAppListTileElement@@QEAA@XZ @ 0x1802E89BC (--0CAppListTileElement@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CAppListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CAppListTileElement>>::CreateInstance(
        DirectUI::ClassInfo<CAppListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CAppListTileElement> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::TouchButton **ppElement)
{
  CAppListTileElement *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *ppElement = 0LL;
  v7 = (CAppListTileElement *)DirectUI::HAllocAndZero(0x1C8uLL);
  v8 = v7;
  if ( v7 )
  {
    CAppListTileElement::CAppListTileElement(v7);
    v9 = DirectUI::TouchButton::Initialize(v8, 0xBu, pParent, pdwDeferCookie);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *ppElement = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
