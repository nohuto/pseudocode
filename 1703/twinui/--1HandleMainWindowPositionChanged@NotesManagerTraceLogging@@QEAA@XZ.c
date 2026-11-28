/*
 * XREFs of ??1HandleMainWindowPositionChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344318
 * Callers:
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x180360B68 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleMainWindowPositionChanged_::_1_::dtor$0 @ 0x180360C85 (_NotesManager--_HandleMainWindowPositionChanged_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::HandleMainWindowPositionChanged::~HandleMainWindowPositionChanged(
        NotesManagerTraceLogging::HandleMainWindowPositionChanged *this)
{
  this->__vftable = (NotesManagerTraceLogging::HandleMainWindowPositionChanged_vtbl *)NotesManagerTraceLogging::HandleMainWindowPositionChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
