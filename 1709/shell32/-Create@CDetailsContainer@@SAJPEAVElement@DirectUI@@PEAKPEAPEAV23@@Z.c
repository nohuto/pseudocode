/*
 * XREFs of ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180001A90
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18001B3C0 (-CreateInstance@-$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V-$StandardCreator@VCDetailsC.c)
 * Callees:
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x180001A40 (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18000577C (--0CDetailsContainer@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x18008348C (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 */

__int64 __fastcall CDetailsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  struct DirectUI::Element *v6; // rsi
  int ElementFromResource; // edi
  CDetailsContainer *v8; // rax
  __int64 v9; // rcx
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax

  *a3 = 0LL;
  v6 = 0LL;
  ElementFromResource = -2147024882;
  v8 = (CDetailsContainer *)DirectUI::HAllocAndZero((DirectUI *)0x148, (unsigned __int64)a2);
  v10 = v8;
  if ( v8 )
    CDetailsContainer::CDetailsContainer(v8);
  if ( v10 )
  {
    ElementFromResource = DirectUI::Element::Initialize(v10, 0, a1, a2);
    if ( ElementFromResource >= 0 )
    {
      ElementFromResource = DirectUI::Element::SetActive(v10, 0);
      if ( ElementFromResource >= 0 )
      {
        v6 = v10;
        v10 = 0LL;
      }
    }
    if ( v10 )
      DirectUI::Element::Destroy(v10, 0);
  }
  if ( ElementFromResource >= 0 )
  {
    *a3 = v6;
    ElementFromResource = DUI_CreateElementFromResource(v9, 35LL, L"DetailsContainer", v6);
    if ( ElementFromResource < 0 )
    {
      DirectUI::Element::Destroy(v6, 0);
    }
    else
    {
      v11 = StrToID(L"DetailsContainerSizer");
      Descendent = DirectUI::Element::FindDescendent(v6, v11);
      *(_QWORD *)(element_cast<CDUISizerElement>((__int64)Descendent) + 2928) = ((unsigned __int64)v6 + 224) & -(__int64)(v6 != 0LL);
    }
  }
  return (unsigned int)ElementFromResource;
}
