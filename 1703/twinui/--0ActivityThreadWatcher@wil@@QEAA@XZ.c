/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801C2964
 * Callers:
 *     _lambda_2a98e9185200ed2782615253c0f64b24_::operator() @ 0x1802EE674 (_lambda_2a98e9185200ed2782615253c0f64b24_--operator().c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18033A5E4 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _lambda_a7babc43414f5e59c0e3c34e043606a8_::operator() @ 0x1804A3970 (_lambda_a7babc43414f5e59c0e3c34e043606a8_--operator().c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall wil::ActivityThreadWatcher::ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  memset_0(this, 0, 0x20uLL);
  this->m_callbackHolder.m_ppThreadList = 0LL;
  this->m_callbackHolder.m_pCallback = 0LL;
  this->m_callbackHolder.m_pNext = 0LL;
  this->m_callbackHolder.m_threadId = 0;
  this->m_callbackHolder.m_pCallContext = 0LL;
}
