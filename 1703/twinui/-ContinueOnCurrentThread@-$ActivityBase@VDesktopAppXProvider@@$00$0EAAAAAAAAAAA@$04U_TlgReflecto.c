/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801FC2D8
 * Callers:
 *     _lambda_122af858cc2621823f08b8bdcc255416_::operator() @ 0x1801C4150 (_lambda_122af858cc2621823f08b8bdcc255416_--operator().c)
 *     _lambda_1cee751240d47cf64d575ab2c44c9828_::operator() @ 0x1801C452C (_lambda_1cee751240d47cf64d575ab2c44c9828_--operator().c)
 *     _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::operator() @ 0x1801C4990 (_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--operator().c)
 *     _lambda_728d5297bcc969e7d53bc56e0e6c11ce_::operator() @ 0x1801C4B10 (_lambda_728d5297bcc969e7d53bc56e0e6c11ce_--operator().c)
 *     _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::operator() @ 0x1801C4F18 (_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--operator().c)
 *     _lambda_209598155c50607f51ba742ec2ad40fc_::operator() @ 0x1801FBD00 (_lambda_209598155c50607f51ba742ec2ad40fc_--operator().c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A68E8 (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6C5C (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180395D80 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 *     ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803973B0 (-put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x180397550 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 *     _lambda_277f48487675d5d345447a7c936ee40e_::operator() @ 0x1803CCCCC (_lambda_277f48487675d5d345447a7c936ee40e_--operator().c)
 *     _lambda_36c4525ee9ad14292cd71b74a50a4923_::operator() @ 0x1803CCD90 (_lambda_36c4525ee9ad14292cd71b74a50a4923_--operator().c)
 *     _lambda_4be4bd507d9b73f8e630e8845dd78e6f_::operator() @ 0x1803CCEC4 (_lambda_4be4bd507d9b73f8e630e8845dd78e6f_--operator().c)
 *     _lambda_836f6590a2fca119ff86b9a80cc7df32_::operator() @ 0x1803CD018 (_lambda_836f6590a2fca119ff86b9a80cc7df32_--operator().c)
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800906CC (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *this,
        wil::ActivityThreadWatcher *result)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // r8

  m_pActivityData = this->m_pActivityData;
  if ( m_pActivityData->m_State == Started )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(result, this, &m_pActivityData->m_callContext);
  }
  else
  {
    memset_0(result, 0, 0x20uLL);
    result->m_callbackHolder.m_ppThreadList = 0LL;
    result->m_callbackHolder.m_pCallback = 0LL;
    result->m_callbackHolder.m_pNext = 0LL;
    result->m_callbackHolder.m_threadId = 0;
    result->m_callbackHolder.m_pCallContext = 0LL;
  }
  return result;
}
