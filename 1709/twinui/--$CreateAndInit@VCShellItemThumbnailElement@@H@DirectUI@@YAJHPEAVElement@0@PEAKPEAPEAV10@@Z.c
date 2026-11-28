/*
 * XREFs of ??$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18048E1C4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18048E710 (-CreateInstance@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x1803D8678 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CShellItemThumbnailElement,int>(
        int pParent,
        DirectUI::Element *pdwDeferCookie,
        unsigned int *ppElement,
        DirectUI::Element **arg1)
{
  CElementWithProxy<DirectUI::Element> *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *arg1 = 0LL;
  v7 = (CElementWithProxy<DirectUI::Element> *)DirectUI::HAllocAndZero(0xD8uLL);
  v8 = v7;
  if ( v7 )
  {
    CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>(v7);
    v8[1]._pBehaviorStore = 0LL;
    v8->__vftable = (DirectUI::Element_vtbl *)CShellItemThumbnailElement::`vftable';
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
