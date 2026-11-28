/*
 * XREFs of ??1MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316CA8
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1803345C8 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     _NotesManager::_MoveWindowsInsideRect_::_1_::dtor$2 @ 0x1803347BC (_NotesManager--_MoveWindowsInsideRect_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::MoveWindowsInsideRect::~MoveWindowsInsideRect(
        NotesManagerTraceLogging::MoveWindowsInsideRect *this)
{
  this->__vftable = (NotesManagerTraceLogging::MoveWindowsInsideRect_vtbl *)NotesManagerTraceLogging::MoveWindowsInsideRect::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
