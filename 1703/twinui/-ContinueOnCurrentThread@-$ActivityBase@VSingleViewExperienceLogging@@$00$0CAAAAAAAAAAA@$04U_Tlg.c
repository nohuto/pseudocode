/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18001901C
 * Callers:
 *     _lambda_00be1f95221eb842538ce67e0fb4e246_::operator() @ 0x1800117C0 (_lambda_00be1f95221eb842538ce67e0fb4e246_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69e066523f5234eeae6ba20c33bcef6c___::Run @ 0x1800177D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_69e066523f5234eeae6ba20c33bcef6c___--Run.c)
 *     _lambda_c093b048b1c12e288728af00af624558_::operator() @ 0x18008FB2C (_lambda_c093b048b1c12e288728af00af624558_--operator().c)
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800906CC (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *this,
        wil::ActivityThreadWatcher *result)
{
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // r8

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
