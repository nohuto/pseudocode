/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180397E70
 * Callers:
 *     _lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator() @ 0x1801A1CEC (_lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator().c)
 *     _lambda_05e79d7f12573bc3daeb05cdbb7663a4_::operator() @ 0x1801A20EC (_lambda_05e79d7f12573bc3daeb05cdbb7663a4_--operator().c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator() @ 0x1801A25E4 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator().c)
 *     _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::operator() @ 0x1801A2A68 (_lambda_73e619abd3ea6bf9c419d8bc954d0f15_--operator().c)
 *     _lambda_05d91f74b5ede77de7d082105d7f406a_::operator() @ 0x18025EA40 (_lambda_05d91f74b5ede77de7d082105d7f406a_--operator().c)
 *     _lambda_c093b048b1c12e288728af00af624558_::operator() @ 0x18025ECE4 (_lambda_c093b048b1c12e288728af00af624558_--operator().c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18029050C (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290B6C (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180360840 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 *     ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180361C60 (-put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x180361DD0 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 *     _lambda_38db4af901763796df42a6318b954fc1_::operator() @ 0x1803976D0 (_lambda_38db4af901763796df42a6318b954fc1_--operator().c)
 *     _lambda_47c4447322232fac53f1c0936b05133b_::operator() @ 0x1803977BC (_lambda_47c4447322232fac53f1c0936b05133b_--operator().c)
 *     _lambda_727d1b4b86e144d97b814f7ba703d912_::operator() @ 0x180397880 (_lambda_727d1b4b86e144d97b814f7ba703d912_--operator().c)
 *     _lambda_e420f0dfe540dc08718799791527a033_::operator() @ 0x1803979D4 (_lambda_e420f0dfe540dc08718799791527a033_--operator().c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1801A03A8 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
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
