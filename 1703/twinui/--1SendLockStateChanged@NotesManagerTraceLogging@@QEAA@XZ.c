/*
 * XREFs of ??1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803447F8
 * Callers:
 *     _lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5_::operator() @ 0x18034508C (_lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5_--operator().c)
 *     __lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5_::operator()_::_1_::dtor$0 @ 0x180345164 (__lambda_0fb56d8c52cf4e11ffddd8070ad4dbf5_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SendLockStateChanged::~SendLockStateChanged(
        NotesManagerTraceLogging::SendLockStateChanged *this)
{
  this->__vftable = (NotesManagerTraceLogging::SendLockStateChanged_vtbl *)NotesManagerTraceLogging::SendLockStateChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
