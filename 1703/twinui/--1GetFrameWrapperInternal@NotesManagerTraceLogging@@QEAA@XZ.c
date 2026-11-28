/*
 * XREFs of ??1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344228
 * Callers:
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x18035F4E0 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 *     _NotesManager::_GetFrameWrapper_::_1_::dtor$0 @ 0x18035F85E (_NotesManager--_GetFrameWrapper_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::GetFrameWrapperInternal::~GetFrameWrapperInternal(
        NotesManagerTraceLogging::GetFrameWrapperInternal *this)
{
  this->__vftable = (NotesManagerTraceLogging::GetFrameWrapperInternal_vtbl *)NotesManagerTraceLogging::GetFrameWrapperInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
