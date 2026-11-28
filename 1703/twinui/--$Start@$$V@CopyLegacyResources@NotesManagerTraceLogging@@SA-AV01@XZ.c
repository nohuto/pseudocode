/*
 * XREFs of ??$Start@$$V@CopyLegacyResources@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180341F24
 * Callers:
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x18035D818 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180093324 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@CopyLegacyResources@NotesManagerTraceLogging@@QEAAXXZ @ 0x18034ABF8 (-StartActivity@CopyLegacyResources@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

NotesManagerTraceLogging::CopyLegacyResources *__fastcall NotesManagerTraceLogging::CopyLegacyResources::Start<>(
        NotesManagerTraceLogging::CopyLegacyResources *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "CopyLegacyResources",
    a3);
  result->__vftable = (NotesManagerTraceLogging::CopyLegacyResources_vtbl *)NotesManagerTraceLogging::CopyLegacyResources::`vftable';
  NotesManagerTraceLogging::CopyLegacyResources::StartActivity(result);
  return result;
}
