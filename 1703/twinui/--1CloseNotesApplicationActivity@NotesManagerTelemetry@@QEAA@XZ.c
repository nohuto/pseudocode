/*
 * XREFs of ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1803440D4
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18035D3BC (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$1 @ 0x18035D76F (_NotesManager--_CloseApplication_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180345B84 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity(
        NotesManagerTelemetry::CloseNotesApplicationActivity *this)
{
  this->__vftable = (NotesManagerTelemetry::CloseNotesApplicationActivity_vtbl *)NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
