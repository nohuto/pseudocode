/*
 * XREFs of ??1ResetActivationTimeout@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316FA8
 * Callers:
 *     ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ @ 0x1803335DC (-_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn_::_1_::dtor$0 @ 0x1803337E7 (_NotesManager--_HandleResetActivationTimeoutPolicyTimerReturn_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::ResetActivationTimeout::~ResetActivationTimeout(
        NotesManagerTraceLogging::ResetActivationTimeout *this)
{
  this->__vftable = (NotesManagerTraceLogging::ResetActivationTimeout_vtbl *)NotesManagerTraceLogging::ResetActivationTimeout::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
