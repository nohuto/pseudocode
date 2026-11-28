/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAHPEAUSTR_RESULTS_PROCESSING_CONFIG@@PEAX@Z @ 0x1804DACA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@USTR_RESULTS_PROCESSING_CONFIG@@@CTContainer_PolicyNewMem@@SAXPEAUSTR_RESULTS_PROCESSING_CONFIG@@@Z @ 0x1804D8E68 (--$Destroy@USTR_RESULTS_PROCESSING_CONFIG@@@CTContainer_PolicyNewMem@@SAXPEAUSTR_RESULTS_PROCESS.c)
 */

__int64 __fastcall CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        CSparseCallback **p,
        void *pData)
{
  CTContainer_PolicyNewMem::Destroy<STR_RESULTS_PROCESSING_CONFIG>(p);
  return 1LL;
}
