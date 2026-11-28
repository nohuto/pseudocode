/*
 * XREFs of ??1NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344758
 * Callers:
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x18036255C (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 *     _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$0 @ 0x1803626EA (_NotesManager--_NotifyRequestFocusChange_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::NotifyRequestFocusChange::~NotifyRequestFocusChange(
        NotesManagerTraceLogging::NotifyRequestFocusChange *this)
{
  this->__vftable = (NotesManagerTraceLogging::NotifyRequestFocusChange_vtbl *)NotesManagerTraceLogging::NotifyRequestFocusChange::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
