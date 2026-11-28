/*
 * XREFs of ??1OnViewCreatedInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344780
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362B5C (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     _NotesManager::_OnViewCreated_::_1_::dtor$0 @ 0x180362CED (_NotesManager--_OnViewCreated_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::OnViewCreatedInternal::~OnViewCreatedInternal(
        NotesManagerTraceLogging::OnViewCreatedInternal *this)
{
  this->__vftable = (NotesManagerTraceLogging::OnViewCreatedInternal_vtbl *)NotesManagerTraceLogging::OnViewCreatedInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
