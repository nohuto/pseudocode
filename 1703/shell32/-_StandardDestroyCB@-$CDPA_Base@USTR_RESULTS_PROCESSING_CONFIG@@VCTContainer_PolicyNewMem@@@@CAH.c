/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@CAHPEAUSTR_RESULTS_PROCESSING_CONFIG@@PEAX@Z @ 0x18045C120
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x180032E30 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        CSparseCallback **p,
        void *pData)
{
  CSparseCallback *v3; // rcx

  if ( p )
  {
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(p + 2);
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(p + 1);
    v3 = *p;
    *p = 0LL;
    CoTaskMemFree(v3);
    CZeroInitNew::operator delete(p);
  }
  return 1LL;
}
