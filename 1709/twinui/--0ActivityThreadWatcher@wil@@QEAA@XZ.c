/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801A0404
 * Callers:
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x1802C2414 (_lambda_d0d4885b4db0f1d87579338575be7984_--operator().c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803F5840 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x180400FE4 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 *     _lambda_a7babc43414f5e59c0e3c34e043606a8_::operator() @ 0x18046BD84 (_lambda_a7babc43414f5e59c0e3c34e043606a8_--operator().c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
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
