/*
 * XREFs of ??1FocusOnNextView@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803169D0
 * Callers:
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1803311A0 (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     _NotesManager::_FocusOnNextView_::_1_::dtor$0 @ 0x1803313E6 (_NotesManager--_FocusOnNextView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::FocusOnNextView::~FocusOnNextView(
        NotesManagerTraceLogging::FocusOnNextView *this)
{
  this->__vftable = (NotesManagerTraceLogging::FocusOnNextView_vtbl *)NotesManagerTraceLogging::FocusOnNextView::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
