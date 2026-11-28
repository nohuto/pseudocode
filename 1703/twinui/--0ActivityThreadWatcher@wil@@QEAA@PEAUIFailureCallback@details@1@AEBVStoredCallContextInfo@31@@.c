/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800906CC
 * Callers:
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18001901C (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801FC2D8 (-ContinueOnCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     _lambda_2a98e9185200ed2782615253c0f64b24_::operator() @ 0x1802EE674 (_lambda_2a98e9185200ed2782615253c0f64b24_--operator().c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18033A5E4 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _lambda_a7babc43414f5e59c0e3c34e043606a8_::operator() @ 0x1804A3970 (_lambda_a7babc43414f5e59c0e3c34e043606a8_--operator().c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x1801C5D20 (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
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
  this->m_callbackHolder.m_ppThreadList = 0LL;
  this->m_callbackHolder.m_pNext = 0LL;
  this->m_callbackHolder.m_threadId = 0;
  this->m_callbackHolder.m_pCallback = pCallback;
  this->m_callbackHolder.m_pCallContext = &this->m_callContext;
  wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
