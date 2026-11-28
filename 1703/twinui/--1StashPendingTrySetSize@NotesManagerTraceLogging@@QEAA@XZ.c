/*
 * XREFs of ??1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344B68
 * Callers:
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x18036661C (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 *     _NotesManager::_StashPendingTrySetSize_::_1_::dtor$0 @ 0x18036678B (_NotesManager--_StashPendingTrySetSize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingTrySetSize::~StashPendingTrySetSize(
        NotesManagerTraceLogging::StashPendingTrySetSize *this)
{
  this->__vftable = (NotesManagerTraceLogging::StashPendingTrySetSize_vtbl *)NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
