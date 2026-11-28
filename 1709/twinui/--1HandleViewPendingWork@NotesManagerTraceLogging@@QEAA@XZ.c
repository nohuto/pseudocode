/*
 * XREFs of ??1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316B60
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180333AF4 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     _NotesManager::_HandleViewPendingWork_::_1_::dtor$0 @ 0x180333DAF (_NotesManager--_HandleViewPendingWork_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandleViewPendingWork::~HandleViewPendingWork(
        NotesManagerTraceLogging::HandleViewPendingWork *this)
{
  this->__vftable = (NotesManagerTraceLogging::HandleViewPendingWork_vtbl *)NotesManagerTraceLogging::HandleViewPendingWork::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
