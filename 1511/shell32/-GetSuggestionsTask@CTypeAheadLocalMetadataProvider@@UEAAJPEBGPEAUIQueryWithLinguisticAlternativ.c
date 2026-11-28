/*
 * XREFs of ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E34C0
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x1804E74B8 (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18051DCB4 (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider::GetSuggestionsTask(
        CTypeAheadLocalMetadataProvider *this,
        const unsigned __int16 *a2,
        struct IQueryWithLinguisticAlternatives *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct ITypeAheadProviderEventSink *a6,
        const struct _GUID *a7,
        void **a8)
{
  const unsigned __int16 *v9; // r14
  int QueryId; // eax
  __int64 v14; // rcx

  v9 = (const unsigned __int16 *)*((_QWORD *)this + 8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(a2);
    Template_q(v14, &TypeAhead_LocalMetadataResults_Start, QueryId);
  }
  return CLocalMetadataResultsTask::CreateInstance(
           (CTypeAheadLocalMetadataProvider *)((char *)this + 16),
           a2,
           a3,
           a4,
           a5,
           (BOOL)a6,
           v9,
           a7,
           a8);
}
