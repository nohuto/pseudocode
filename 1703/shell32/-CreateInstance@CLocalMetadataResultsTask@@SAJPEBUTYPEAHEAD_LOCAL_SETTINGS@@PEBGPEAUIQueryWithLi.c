/*
 * XREFs of ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18046C640
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x180467430 (-GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CLocalMetadataResultsTask@@QEAA@XZ @ 0x18046C520 (--0CLocalMetadataResultsTask@@QEAA@XZ.c)
 *     ?_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I0@Z @ 0x18046CD64 (-_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITyp.c)
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180482DE4 (-Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180482F70 (-Marshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::CreateInstance(
        const struct TYPEAHEAD_LOCAL_SETTINGS *a1,
        const unsigned __int16 *a2,
        struct IQueryWithLinguisticAlternatives *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct ITypeAheadProviderEventSink *a6,
        const unsigned __int16 *a7,
        const struct _GUID *a8,
        void **a9)
{
  CLocalMetadataResultsTask *v13; // rax
  CLocalMetadataResultsTask *v14; // rbx
  CLocalMetadataResultsTask *v15; // rdi
  signed int v16; // ebx

  v13 = (CLocalMetadataResultsTask *)operator new((DirectUI *)0xD0, (const struct std::nothrow_t *)&TLV::nothrow);
  v14 = v13;
  if ( v13 )
  {
    memset_0(v13, 0, 0xD0uLL);
    v15 = CLocalMetadataResultsTask::CLocalMetadataResultsTask(v14);
  }
  else
  {
    v15 = 0LL;
  }
  v16 = v15 == 0LL ? 0x8007000E : 0;
  if ( v15 )
  {
    v16 = CLocalMetadataResultsTask::_Initialize(v15, a2, a4, a3, a6, a5, a7);
    if ( v16 >= 0 )
    {
      v16 = CTypeAheadLocalSettings::Init((CLocalMetadataResultsTask *)((char *)v15 + 136), a1);
      if ( v16 >= 0 )
      {
        v16 = CTypeAheadLocalSettings::Marshal((CLocalMetadataResultsTask *)((char *)v15 + 136));
        if ( v16 >= 0 )
          v16 = (**(__int64 (__fastcall ***)(CLocalMetadataResultsTask *, const struct _GUID *, void **))v15)(
                  v15,
                  a8,
                  a9);
      }
    }
    (*(void (__fastcall **)(CLocalMetadataResultsTask *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v16;
}
