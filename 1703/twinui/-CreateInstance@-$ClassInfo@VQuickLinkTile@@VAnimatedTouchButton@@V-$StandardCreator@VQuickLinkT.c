/*
 * XREFs of ?CreateInstance@?$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V?$StandardCreator@VQuickLinkTile@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180407170
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0AnimatedTouchButton@@QEAA@XZ @ 0x180406440 (--0AnimatedTouchButton@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<QuickLinkTile,AnimatedTouchButton,DirectUI::StandardCreator<QuickLinkTile>>::CreateInstance(
        DirectUI::ClassInfo<QuickLinkTile,AnimatedTouchButton,DirectUI::StandardCreator<QuickLinkTile> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::TouchButton **ppElement)
{
  AnimatedTouchButton *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *ppElement = 0LL;
  v7 = (AnimatedTouchButton *)DirectUI::HAllocAndZero(0x178uLL);
  v8 = v7;
  if ( v7 )
  {
    AnimatedTouchButton::AnimatedTouchButton(v7);
    v9 = DirectUI::TouchButton::Initialize(v8, 0, pParent, pdwDeferCookie);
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
