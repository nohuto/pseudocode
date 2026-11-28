/*
 * XREFs of ??$CreateAndInitActive@VCSplashScreenElement@@@@YAJIPEAVElement@DirectUI@@PEAKPEAPEAV01@H@Z @ 0x180409E68
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18040AC90 (-CreateInstance@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplas.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSplashScreenElement@@QEAA@XZ @ 0x18040A5D0 (--0CSplashScreenElement@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateAndInitActive<CSplashScreenElement>(
        unsigned int pParent,
        DirectUI::Element *pdwDeferCookie,
        unsigned int *ppe,
        DirectUI::Element **nCreate)
{
  int v7; // edi
  CSplashScreenElement *v8; // rax
  DirectUI::Element *v9; // rbx

  *nCreate = 0LL;
  v7 = -2147024882;
  v8 = (CSplashScreenElement *)DirectUI::HAllocAndZero(0xE8uLL);
  v9 = v8;
  if ( v8 )
  {
    CSplashScreenElement::CSplashScreenElement(v8);
    v7 = DirectUI::Element::Initialize(v9, 2u, pdwDeferCookie, ppe);
    if ( v7 < 0 || (v7 = DirectUI::Element::SetActive(v9, 7), v7 < 0) )
      DirectUI::Element::Destroy(v9, 0);
    else
      *nCreate = v9;
  }
  return (unsigned int)v7;
}
