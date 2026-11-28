/*
 * XREFs of ??1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316FF8
 * Callers:
 *     _lambda_48144e09e15289c0f2dd8b7e431c3c63_::operator() @ 0x180317A78 (_lambda_48144e09e15289c0f2dd8b7e431c3c63_--operator().c)
 *     __lambda_48144e09e15289c0f2dd8b7e431c3c63_::operator()_::_1_::dtor$0 @ 0x180317B81 (__lambda_48144e09e15289c0f2dd8b7e431c3c63_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SendPositionChangingInfo::~SendPositionChangingInfo(
        NotesManagerTraceLogging::SendPositionChangingInfo *this)
{
  this->__vftable = (NotesManagerTraceLogging::SendPositionChangingInfo_vtbl *)NotesManagerTraceLogging::SendPositionChangingInfo::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
