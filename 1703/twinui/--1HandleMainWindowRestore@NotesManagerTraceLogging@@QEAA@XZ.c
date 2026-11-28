/*
 * XREFs of ??1HandleMainWindowRestore@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344340
 * Callers:
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x180360C94 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleMainWindowRestore_::_1_::dtor$0 @ 0x180360DC0 (_NotesManager--_HandleMainWindowRestore_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandleMainWindowRestore::~HandleMainWindowRestore(
        NotesManagerTraceLogging::HandleMainWindowRestore *this)
{
  this->__vftable = (NotesManagerTraceLogging::HandleMainWindowRestore_vtbl *)NotesManagerTraceLogging::HandleMainWindowRestore::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
