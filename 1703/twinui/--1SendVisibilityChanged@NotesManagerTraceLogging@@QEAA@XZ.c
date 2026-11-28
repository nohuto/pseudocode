/*
 * XREFs of ??1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344848
 * Callers:
 *     _lambda_8afdc6d580c999dbbb87dda5f08d3418_::operator() @ 0x180345340 (_lambda_8afdc6d580c999dbbb87dda5f08d3418_--operator().c)
 *     __lambda_8afdc6d580c999dbbb87dda5f08d3418_::operator()_::_1_::dtor$0 @ 0x180345445 (__lambda_8afdc6d580c999dbbb87dda5f08d3418_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SendVisibilityChanged::~SendVisibilityChanged(
        NotesManagerTraceLogging::SendVisibilityChanged *this)
{
  this->__vftable = (NotesManagerTraceLogging::SendVisibilityChanged_vtbl *)NotesManagerTraceLogging::SendVisibilityChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
