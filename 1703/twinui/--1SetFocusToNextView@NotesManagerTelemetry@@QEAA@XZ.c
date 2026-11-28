/*
 * XREFs of ??1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ @ 0x1803448C0
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x18034A0C0 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::SetFocusToNextView_::_1_::dtor$0 @ 0x18034A152 (_NotesManager--SetFocusToNextView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180345B84 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::SetFocusToNextView::~SetFocusToNextView(
        NotesManagerTelemetry::SetFocusToNextView *this)
{
  this->__vftable = (NotesManagerTelemetry::SetFocusToNextView_vtbl *)NotesManagerTelemetry::SetFocusToNextView::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
