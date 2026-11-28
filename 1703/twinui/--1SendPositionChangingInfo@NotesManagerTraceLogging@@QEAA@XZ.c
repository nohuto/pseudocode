/*
 * XREFs of ??1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344820
 * Callers:
 *     _lambda_8eeef0069777edfc143c8a31c4b67fa3_::operator() @ 0x180345460 (_lambda_8eeef0069777edfc143c8a31c4b67fa3_--operator().c)
 *     __lambda_8eeef0069777edfc143c8a31c4b67fa3_::operator()_::_1_::dtor$0 @ 0x18034554F (__lambda_8eeef0069777edfc143c8a31c4b67fa3_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SendPositionChangingInfo::~SendPositionChangingInfo(
        NotesManagerTraceLogging::SendPositionChangingInfo *this)
{
  this->__vftable = (NotesManagerTraceLogging::SendPositionChangingInfo_vtbl *)NotesManagerTraceLogging::SendPositionChangingInfo::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
