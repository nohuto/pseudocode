/*
 * XREFs of ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1803443B8
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1803475C0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 *     _NotesManager::HideNote_::_1_::dtor$0 @ 0x1803477EE (_NotesManager--HideNote_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180345B84 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::HideNote::~HideNote(NotesManagerTelemetry::HideNote *this)
{
  this->__vftable = (NotesManagerTelemetry::HideNote_vtbl *)NotesManagerTelemetry::HideNote::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
