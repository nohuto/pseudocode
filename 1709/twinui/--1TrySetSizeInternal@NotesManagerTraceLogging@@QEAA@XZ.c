/*
 * XREFs of ??1TrySetSizeInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803173B8
 * Callers:
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180338EAC (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 *     _NotesManager::_TrySetSize_::_1_::dtor$0 @ 0x1803391DE (_NotesManager--_TrySetSize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::TrySetSizeInternal::~TrySetSizeInternal(
        NotesManagerTraceLogging::TrySetSizeInternal *this)
{
  this->__vftable = (NotesManagerTraceLogging::TrySetSizeInternal_vtbl *)NotesManagerTraceLogging::TrySetSizeInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
