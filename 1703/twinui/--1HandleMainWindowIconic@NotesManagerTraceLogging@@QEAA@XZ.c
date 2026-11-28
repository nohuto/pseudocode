/*
 * XREFs of ??1HandleMainWindowIconic@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803442F0
 * Callers:
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x180360A24 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleMainWindowIconic_::_1_::dtor$0 @ 0x180360B50 (_NotesManager--_HandleMainWindowIconic_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandleMainWindowIconic::~HandleMainWindowIconic(
        NotesManagerTraceLogging::HandleMainWindowIconic *this)
{
  this->__vftable = (NotesManagerTraceLogging::HandleMainWindowIconic_vtbl *)NotesManagerTraceLogging::HandleMainWindowIconic::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
