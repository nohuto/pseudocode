/*
 * XREFs of ??$CreateAndInit@VDevicesUIError@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180405604
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDevicesUIError@@VFlowUIBase@@V?$StandardCreator@VDevicesUIError@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180407140 (-CreateInstance@-$ClassInfo@VDevicesUIError@@VFlowUIBase@@V-$StandardCreator@VDevicesUIError@@@D.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<DevicesUIError,int>(
        int pParent,
        DirectUI::Element *pdwDeferCookie,
        unsigned int *ppElement,
        DirectUI::Element **arg1)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *arg1 = 0LL;
  v7 = (DirectUI::Element *)DirectUI::HAllocAndZero(0xC0uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    v8->__vftable = (DirectUI::Element_vtbl *)DevicesUIError::`vftable';
    v9 = DirectUI::Element::Initialize(v8, 0, pdwDeferCookie, ppElement);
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
