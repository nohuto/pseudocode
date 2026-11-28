/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1801A03A8
 * Callers:
 *     _lambda_74625414dbaa89837176ceb54c8f591b_::operator() @ 0x1800F749C (_lambda_74625414dbaa89837176ceb54c8f591b_--operator().c)
 *     _lambda_30e42324c814e2e1385d83f1852056a1_::operator() @ 0x1801A23DC (_lambda_30e42324c814e2e1385d83f1852056a1_--operator().c)
 *     _lambda_209598155c50607f51ba742ec2ad40fc_::operator() @ 0x1801DD5C4 (_lambda_209598155c50607f51ba742ec2ad40fc_--operator().c)
 *     _lambda_69e066523f5234eeae6ba20c33bcef6c_::operator() @ 0x180263078 (_lambda_69e066523f5234eeae6ba20c33bcef6c_--operator().c)
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x1802C2414 (_lambda_d0d4885b4db0f1d87579338575be7984_--operator().c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180397E70 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803F5840 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x180400FE4 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 *     _lambda_a7babc43414f5e59c0e3c34e043606a8_::operator() @ 0x18046BD84 (_lambda_a7babc43414f5e59c0e3c34e043606a8_--operator().c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007B8B4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x18007B9F0 (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
 */

void __fastcall wil::ActivityThreadWatcher::ActivityThreadWatcher(
        wil::ActivityThreadWatcher *this,
        wil::details::IFailureCallback *pCallback,
        const wil::details::StoredCallContextInfo *callContext)
{
  this->m_callContext.m_ownsMessage = 0;
  this->m_callContext.contextId = callContext->contextId;
  this->m_callContext.contextName = callContext->contextName;
  if ( callContext->m_ownsMessage )
    wil::details::StoredCallContextInfo::AssignMessage(&this->m_callContext, callContext->contextMessage);
  else
    this->m_callContext.contextMessage = callContext->contextMessage;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    &this->m_callbackHolder,
    pCallback,
    &this->m_callContext,
    1);
}
