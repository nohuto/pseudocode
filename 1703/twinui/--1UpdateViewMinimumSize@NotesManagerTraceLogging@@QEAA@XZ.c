/*
 * XREFs of ??1UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344C30
 * Callers:
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180366DFC (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     _NotesManager::_UpdateViewMinimumSize_::_1_::dtor$0 @ 0x180366F43 (_NotesManager--_UpdateViewMinimumSize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::UpdateViewMinimumSize::~UpdateViewMinimumSize(
        NotesManagerTraceLogging::UpdateViewMinimumSize *this)
{
  this->__vftable = (NotesManagerTraceLogging::UpdateViewMinimumSize_vtbl *)NotesManagerTraceLogging::UpdateViewMinimumSize::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
