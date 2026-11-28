/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803D1920
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0DevicesUI@@QEAA@XZ @ 0x1804B2B18 (--0DevicesUI@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<DevicesUI,FlowUIBase,DirectUI::StandardCreator<DevicesUI>>::CreateInstance(
        DirectUI::ClassInfo<DevicesUI,FlowUIBase,DirectUI::StandardCreator<DevicesUI> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::Element **ppElement)
{
  DevicesUI *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *ppElement = 0LL;
  v7 = (DevicesUI *)DirectUI::HAllocAndZero(0x318uLL);
  v8 = v7;
  if ( v7 )
  {
    DevicesUI::DevicesUI(v7);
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
