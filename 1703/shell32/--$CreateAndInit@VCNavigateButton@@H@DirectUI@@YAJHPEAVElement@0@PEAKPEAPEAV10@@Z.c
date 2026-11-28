/*
 * XREFs of ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1804B6B6C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCNavigateButton@@VCElementWithSite@@V?$StandardCreator@VCNavigateButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1804B6C20 (-CreateInstance@-$ClassInfo@VCNavigateButton@@VCElementWithSite@@V-$StandardCreator@VCNavigateBu.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180089068 (--0CElementWithSite@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CNavigateButton,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CElementWithSite **a4)
{
  CElementWithSite *v7; // rax
  CElementWithSite *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CElementWithSite *)DirectUI::HAllocAndZero((DirectUI *)0xD8);
  v8 = v7;
  if ( v7 )
  {
    CElementWithSite::CElementWithSite(v7);
    *(_QWORD *)v8 = &CNavigateButton::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v8 + 24) = &CNavigateButton::`vftable'{for `IUnknown'};
    *((_QWORD *)v8 + 25) = &CNavigateButton::`vftable';
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
