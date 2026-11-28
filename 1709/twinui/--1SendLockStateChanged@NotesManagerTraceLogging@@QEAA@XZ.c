/*
 * XREFs of ??1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316FD0
 * Callers:
 *     _lambda_22d9edd87b0a5b025f0f0b49fa9db380_::operator() @ 0x1803178AC (_lambda_22d9edd87b0a5b025f0f0b49fa9db380_--operator().c)
 *     __lambda_22d9edd87b0a5b025f0f0b49fa9db380_::operator()_::_1_::dtor$0 @ 0x1803179A1 (__lambda_22d9edd87b0a5b025f0f0b49fa9db380_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SendLockStateChanged::~SendLockStateChanged(
        NotesManagerTraceLogging::SendLockStateChanged *this)
{
  this->__vftable = (NotesManagerTraceLogging::SendLockStateChanged_vtbl *)NotesManagerTraceLogging::SendLockStateChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
