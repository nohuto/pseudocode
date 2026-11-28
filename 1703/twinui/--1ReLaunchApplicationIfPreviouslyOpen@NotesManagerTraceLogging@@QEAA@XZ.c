/*
 * XREFs of ??1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ @ 0x180094600
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18007C7C0 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_ReLaunchApplicationIfPreviouslyOpen_::_1_::dtor$0 @ 0x18013F6BC (_NotesManager--_ReLaunchApplicationIfPreviouslyOpen_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::~ReLaunchApplicationIfPreviouslyOpen(
        NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *this)
{
  this->__vftable = (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen_vtbl *)NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
