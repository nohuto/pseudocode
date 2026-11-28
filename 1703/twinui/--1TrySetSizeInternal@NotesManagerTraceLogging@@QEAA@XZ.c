/*
 * XREFs of ??1TrySetSizeInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344BE0
 * Callers:
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180366A08 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 *     _NotesManager::_TrySetSize_::_1_::dtor$0 @ 0x180366D23 (_NotesManager--_TrySetSize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::TrySetSizeInternal::~TrySetSizeInternal(
        NotesManagerTraceLogging::TrySetSizeInternal *this)
{
  this->__vftable = (NotesManagerTraceLogging::TrySetSizeInternal_vtbl *)NotesManagerTraceLogging::TrySetSizeInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
