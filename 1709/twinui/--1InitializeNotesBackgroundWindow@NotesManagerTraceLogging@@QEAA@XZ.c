/*
 * XREFs of ??1InitializeNotesBackgroundWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316BB0
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180333F20 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     _NotesManager::_InitializeNotesBackgroundWindow_::_1_::dtor$0 @ 0x180334165 (_NotesManager--_InitializeNotesBackgroundWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::InitializeNotesBackgroundWindow::~InitializeNotesBackgroundWindow(
        NotesManagerTraceLogging::InitializeNotesBackgroundWindow *this)
{
  this->__vftable = (NotesManagerTraceLogging::InitializeNotesBackgroundWindow_vtbl *)NotesManagerTraceLogging::InitializeNotesBackgroundWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
