/*
 * XREFs of ??1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x180317020
 * Callers:
 *     _lambda_9c203f0dc0a8a39ab97458bef8373e8c_::operator() @ 0x180317CA4 (_lambda_9c203f0dc0a8a39ab97458bef8373e8c_--operator().c)
 *     __lambda_9c203f0dc0a8a39ab97458bef8373e8c_::operator()_::_1_::dtor$0 @ 0x180317DB9 (__lambda_9c203f0dc0a8a39ab97458bef8373e8c_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SendVisibilityChanged::~SendVisibilityChanged(
        NotesManagerTraceLogging::SendVisibilityChanged *this)
{
  this->__vftable = (NotesManagerTraceLogging::SendVisibilityChanged_vtbl *)NotesManagerTraceLogging::SendVisibilityChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
