/*
 * XREFs of ??$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803A7A00
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCSearchOnlyLibraryPage@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803A7D10 (-CreateInstance@-$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V-$StandardCreator@VCSea.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSearchOnlyLibraryPage@@QEAA@XZ @ 0x1803A7BD8 (--0CSearchOnlyLibraryPage@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CSearchOnlyLibraryPage,0,0,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // edi
  CSearchOnlyLibraryPage *v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CSearchOnlyLibraryPage *)DirectUI::HAllocAndZero((DirectUI *)0x108);
  v8 = v7;
  if ( v7 )
    CSearchOnlyLibraryPage::CSearchOnlyLibraryPage(v7);
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 0);
      if ( v6 >= 0 )
      {
        *a3 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
