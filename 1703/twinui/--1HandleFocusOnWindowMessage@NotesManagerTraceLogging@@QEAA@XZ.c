/*
 * XREFs of ??1HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803442C8
 * Callers:
 *     ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x180360988 (-_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z.c)
 *     _NotesManager::_HandleFocusOnWindowMessage_::_1_::dtor$0 @ 0x180360A16 (_NotesManager--_HandleFocusOnWindowMessage_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandleFocusOnWindowMessage::~HandleFocusOnWindowMessage(
        NotesManagerTraceLogging::HandleFocusOnWindowMessage *this)
{
  this->__vftable = (NotesManagerTraceLogging::HandleFocusOnWindowMessage_vtbl *)NotesManagerTraceLogging::HandleFocusOnWindowMessage::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
