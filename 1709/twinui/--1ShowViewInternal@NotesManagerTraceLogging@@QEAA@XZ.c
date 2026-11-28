/*
 * XREFs of ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803172A0
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x18033792C (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     _NotesManager::_ShowView_::_1_::dtor$0 @ 0x180337E54 (_NotesManager--_ShowView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal(
        NotesManagerTraceLogging::ShowViewInternal *this)
{
  this->__vftable = (NotesManagerTraceLogging::ShowViewInternal_vtbl *)NotesManagerTraceLogging::ShowViewInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
