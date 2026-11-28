/*
 * XREFs of ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344AC8
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180365538 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     _NotesManager::_ShowView_::_1_::dtor$0 @ 0x180365A66 (_NotesManager--_ShowView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal(
        NotesManagerTraceLogging::ShowViewInternal *this)
{
  this->__vftable = (NotesManagerTraceLogging::ShowViewInternal_vtbl *)NotesManagerTraceLogging::ShowViewInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
