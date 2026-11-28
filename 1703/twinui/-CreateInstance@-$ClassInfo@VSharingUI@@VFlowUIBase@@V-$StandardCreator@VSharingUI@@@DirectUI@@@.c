/*
 * XREFs of ?CreateInstance@?$ClassInfo@VSharingUI@@VFlowUIBase@@V?$StandardCreator@VSharingUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18040E480
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0SharingUI@@QEAA@XZ @ 0x18040DEE0 (--0SharingUI@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<SharingUI,FlowUIBase,DirectUI::StandardCreator<SharingUI>>::CreateInstance(
        DirectUI::ClassInfo<SharingUI,FlowUIBase,DirectUI::StandardCreator<SharingUI> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::Element **ppElement)
{
  SharingUI *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *ppElement = 0LL;
  v7 = (SharingUI *)DirectUI::HAllocAndZero(0x3A0uLL);
  v8 = v7;
  if ( v7 )
  {
    SharingUI::SharingUI(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, pParent, pdwDeferCookie);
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
