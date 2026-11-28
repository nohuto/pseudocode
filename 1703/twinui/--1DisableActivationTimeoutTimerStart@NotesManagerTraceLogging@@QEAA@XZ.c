/*
 * XREFs of ??1DisableActivationTimeoutTimerStart@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803441B0
 * Callers:
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180366190 (-_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shel.c)
 *     _NotesManager::_StartDisableActivationTimeoutTimer_::_1_::dtor$0 @ 0x1803662A4 (_NotesManager--_StartDisableActivationTimeoutTimer_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::~DisableActivationTimeoutTimerStart(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerStart *this)
{
  this->__vftable = (NotesManagerTraceLogging::DisableActivationTimeoutTimerStart_vtbl *)NotesManagerTraceLogging::DisableActivationTimeoutTimerStart::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
