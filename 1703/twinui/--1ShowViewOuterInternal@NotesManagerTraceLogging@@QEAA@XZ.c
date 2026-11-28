/*
 * XREFs of ??1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344AF0
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180365A80 (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     _NotesManager::_ShowView_::_1_::dtor$0_0 @ 0x180365F3C (_NotesManager--_ShowView_--_1_--dtor$0_0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::ShowViewOuterInternal::~ShowViewOuterInternal(
        NotesManagerTraceLogging::ShowViewOuterInternal *this)
{
  this->__vftable = (NotesManagerTraceLogging::ShowViewOuterInternal_vtbl *)NotesManagerTraceLogging::ShowViewOuterInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
