/*
 * XREFs of ??1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344A78
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180364DF0 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     _NotesManager::_ShowAsStandalone_::_1_::dtor$0 @ 0x180365311 (_NotesManager--_ShowAsStandalone_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::ShowAsStandaloneInternal::~ShowAsStandaloneInternal(
        NotesManagerTraceLogging::ShowAsStandaloneInternal *this)
{
  this->__vftable = (NotesManagerTraceLogging::ShowAsStandaloneInternal_vtbl *)NotesManagerTraceLogging::ShowAsStandaloneInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
