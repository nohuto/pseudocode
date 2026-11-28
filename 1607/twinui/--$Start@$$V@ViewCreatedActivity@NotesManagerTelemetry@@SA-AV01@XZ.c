/*
 * XREFs of ??$Start@$$V@ViewCreatedActivity@NotesManagerTelemetry@@SA?AV01@XZ @ 0x18043F048
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044AAB0 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Interna.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18043FEBC (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x180445700 (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 */

NotesManagerTelemetry::ViewCreatedActivity *__fastcall NotesManagerTelemetry::ViewCreatedActivity::Start<>(
        NotesManagerTelemetry::ViewCreatedActivity *this)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &NotesManagerTelemetry::ViewCreatedActivity::`vftable';
  NotesManagerTelemetry::ViewCreatedActivity::StartActivity(this);
  return this;
}
