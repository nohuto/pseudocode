/*
 * XREFs of ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E8B70
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E3C30 (-GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x1804E8A38 (--0CSearchHistorySuggestionsTask@@QEAA@XZ.c)
 *     ?InitializeAppId@@YAJPEBG00PEAPEAG11@Z @ 0x1804E9340 (-InitializeAppId@@YAJPEBG00PEAPEAG11@Z.c)
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x1804EA7EC (-_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadPro.c)
 */

__int64 __fastcall CSearchHistorySuggestionsTask::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IQueryWithLinguisticAlternatives *a5,
        const unsigned __int16 *a6,
        unsigned int a7,
        struct ITypeAheadProviderEventSink *a8,
        const struct _GUID *a9,
        void **a10)
{
  CSearchHistorySuggestionsTask *v14; // rax
  LPVOID *v15; // r14
  int v16; // edi

  v14 = (CSearchHistorySuggestionsTask *)operator new((DirectUI *)0xA0, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
    v15 = (LPVOID *)CSearchHistorySuggestionsTask::CSearchHistorySuggestionsTask(v14);
  else
    v15 = 0LL;
  if ( v15 )
  {
    v16 = CResultsTaskBase::_Initialize((CResultsTaskBase *)v15, a4, a6, a5, a8, a7);
    if ( v16 >= 0 )
    {
      CoTaskMemFree(v15[19]);
      CoTaskMemFree(v15[18]);
      CoTaskMemFree(v15[17]);
      v16 = InitializeAppId(
              a1,
              a2,
              a3,
              (unsigned __int16 **)v15 + 17,
              (unsigned __int16 **)v15 + 18,
              (unsigned __int16 **)v15 + 19);
      if ( v16 >= 0 )
        v16 = (*(__int64 (__fastcall **)(LPVOID *, const struct _GUID *, void **))*v15)(v15, a9, a10);
    }
    (*((void (__fastcall **)(LPVOID *))*v15 + 2))(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
