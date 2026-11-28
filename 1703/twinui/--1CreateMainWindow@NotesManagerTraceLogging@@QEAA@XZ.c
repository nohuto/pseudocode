/*
 * XREFs of ??1CreateMainWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344138
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x18035DB64 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_CreateMainWindow_::_1_::dtor$0 @ 0x18035E048 (_NotesManager--_CreateMainWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::CreateMainWindow::~CreateMainWindow(
        NotesManagerTraceLogging::CreateMainWindow *this)
{
  this->__vftable = (NotesManagerTraceLogging::CreateMainWindow_vtbl *)NotesManagerTraceLogging::CreateMainWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
