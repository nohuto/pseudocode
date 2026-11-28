/*
 * XREFs of ??1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ @ 0x1803448E8
 * Callers:
 *     ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x18034A160 (-SetFocusToPreviousView@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::SetFocusToPreviousView_::_1_::dtor$0 @ 0x18034A21E (_NotesManager--SetFocusToPreviousView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180345B84 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::SetFocusToPreviousView::~SetFocusToPreviousView(
        NotesManagerTelemetry::SetFocusToPreviousView *this)
{
  this->__vftable = (NotesManagerTelemetry::SetFocusToPreviousView_vtbl *)NotesManagerTelemetry::SetFocusToPreviousView::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
