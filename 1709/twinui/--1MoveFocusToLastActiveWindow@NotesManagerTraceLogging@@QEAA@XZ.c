/*
 * XREFs of ??1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316C30
 * Callers:
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x180334174 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_MoveFocusToLastActiveWindow_::_1_::dtor$0 @ 0x1803343D7 (_NotesManager--_MoveFocusToLastActiveWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::MoveFocusToLastActiveWindow::~MoveFocusToLastActiveWindow(
        NotesManagerTraceLogging::MoveFocusToLastActiveWindow *this)
{
  this->__vftable = (NotesManagerTraceLogging::MoveFocusToLastActiveWindow_vtbl *)NotesManagerTraceLogging::MoveFocusToLastActiveWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
