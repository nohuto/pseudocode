/*
 * XREFs of ??1SetFocusToAnotherView@NotesManagerTraceLogging@@QEAA@XZ @ 0x180317070
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x180336270 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 *     _NotesManager::_SetFocusToAnotherView_::_1_::dtor$0 @ 0x18033659A (_NotesManager--_SetFocusToAnotherView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SetFocusToAnotherView::~SetFocusToAnotherView(
        NotesManagerTraceLogging::SetFocusToAnotherView *this)
{
  this->__vftable = (NotesManagerTraceLogging::SetFocusToAnotherView_vtbl *)NotesManagerTraceLogging::SetFocusToAnotherView::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
