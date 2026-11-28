/*
 * XREFs of ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1803CC8A4
 * Callers:
 *     _lambda_277f48487675d5d345447a7c936ee40e_::_lambda_277f48487675d5d345447a7c936ee40e_ @ 0x1803CC384 (_lambda_277f48487675d5d345447a7c936ee40e_--_lambda_277f48487675d5d345447a7c936ee40e_.c)
 *     _lambda_36c4525ee9ad14292cd71b74a50a4923_::_lambda_36c4525ee9ad14292cd71b74a50a4923__0 @ 0x1803CC4B8 (_lambda_36c4525ee9ad14292cd71b74a50a4923_--_lambda_36c4525ee9ad14292cd71b74a50a4923__0.c)
 *     _lambda_4be4bd507d9b73f8e630e8845dd78e6f_::_lambda_4be4bd507d9b73f8e630e8845dd78e6f__0 @ 0x1803CC5F8 (_lambda_4be4bd507d9b73f8e630e8845dd78e6f_--_lambda_4be4bd507d9b73f8e630e8845dd78e6f__0.c)
 *     _lambda_836f6590a2fca119ff86b9a80cc7df32_::_lambda_836f6590a2fca119ff86b9a80cc7df32__0 @ 0x1803CC730 (_lambda_836f6590a2fca119ff86b9a80cc7df32_--_lambda_836f6590a2fca119ff86b9a80cc7df32__0.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180091FD0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ??4?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1803CCBD0 (--4-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 */

void __fastcall wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *other)
{
  this->__vftable = (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(&this->m_callbackHolder, this, 0LL, 1);
  this->m_pActivityData = &this->m_activityData;
  this->m_activityData.m_State = Created;
  this->m_activityData.m_HasRelatedId = 0;
  this->m_activityData.m_callContext.contextId = 0;
  this->m_activityData.m_callContext.contextName = 0LL;
  this->m_activityData.m_callContext.contextMessage = 0LL;
  this->m_activityData.m_callContext.m_ownsMessage = 0;
  this->m_activityData.m_result = 0;
  this->m_activityData.m_stopCountExpected = 1;
  this->m_activityData.m_failure.m_spStrings.m_pCopy = 0LL;
  this->m_activityData.m_failure.m_spStrings.m_size = 0LL;
  memset_0(&this->m_activityData.m_failure, 0, 0x90uLL);
  this->m_activityData.m_lock.m_lock.Value = 0LL;
  this->m_sharedActivityData.m_pCopy = 0LL;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(this, other);
}
