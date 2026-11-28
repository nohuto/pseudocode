/*
 * XREFs of ??$Destroy@USTR_RESULTS_PROCESSING_CONFIG@@@CTContainer_PolicyNewMem@@SAXPEAUSTR_RESULTS_PROCESSING_CONFIG@@@Z @ 0x1804D8E68
 * Callers:
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804DA388 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAHPEAUSTR_RESULTS_PROCESSING_CONFIG@@PEAX@Z @ 0x1804DACA0 (-_StandardDestroyCB@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAH.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800C5510 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CTContainer_PolicyNewMem::Destroy<STR_RESULTS_PROCESSING_CONFIG>(CSparseCallback **lpMem)
{
  CSparseCallback *v2; // rcx

  if ( lpMem )
  {
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(lpMem + 2);
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(lpMem + 1);
    v2 = *lpMem;
    *lpMem = 0LL;
    CoTaskMemFree(v2);
    CZeroInitNew::operator delete(lpMem);
  }
}
