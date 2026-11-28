/*
 * XREFs of ??0?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV012@@Z @ 0x180019148
 * Callers:
 *     ??4?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18001904C (--4-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69e066523f5234eeae6ba20c33bcef6c_____lambda_69e066523f5234eeae6ba20c33bcef6c___ @ 0x1800192B4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_69e066523f523.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *this,
        wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *other)
{
  bool m_ownsMessage; // al
  HANDLE ProcessHeap; // rax

  this->m_State = Created;
  this->m_HasRelatedId = 0;
  this->m_State = other->m_State;
  this->m_HasRelatedId = other->m_HasRelatedId;
  this->m_Id = other->m_Id;
  this->m_CapturedRelatedId = other->m_CapturedRelatedId;
  other->m_State = Created;
  other->m_HasRelatedId = 0;
  memset_0(&this->m_callContext, 0, sizeof(this->m_callContext));
  this->m_callContext.contextId = other->m_callContext.contextId;
  this->m_callContext.contextName = other->m_callContext.contextName;
  if ( this->m_callContext.m_ownsMessage )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)this->m_callContext.contextMessage);
    this->m_callContext.m_ownsMessage = 0;
  }
  this->m_callContext.contextMessage = 0LL;
  this->m_callContext.contextMessage = other->m_callContext.contextMessage;
  m_ownsMessage = other->m_callContext.m_ownsMessage;
  other->m_callContext.contextMessage = 0LL;
  this->m_callContext.m_ownsMessage = m_ownsMessage;
  other->m_callContext.m_ownsMessage = 0;
  this->m_stopCountExpected = other->m_stopCountExpected;
  this->m_result = other->m_result;
  *(_OWORD *)&this->m_failure.m_failureInfo.type = *(_OWORD *)&other->m_failure.m_failureInfo.type;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszMessage = *(_OWORD *)&other->m_failure.m_failureInfo.pszMessage;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszCode = *(_OWORD *)&other->m_failure.m_failureInfo.pszCode;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszFile = *(_OWORD *)&other->m_failure.m_failureInfo.pszFile;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszCallContext = *(_OWORD *)&other->m_failure.m_failureInfo.pszCallContext;
  *(_OWORD *)&this->m_failure.m_failureInfo.callContextOriginating.contextName = *(_OWORD *)&other->m_failure.m_failureInfo.callContextOriginating.contextName;
  *(_OWORD *)&this->m_failure.m_failureInfo.callContextCurrent.contextId = *(_OWORD *)&other->m_failure.m_failureInfo.callContextCurrent.contextId;
  *(_OWORD *)&this->m_failure.m_failureInfo.callContextCurrent.contextMessage = *(_OWORD *)&other->m_failure.m_failureInfo.callContextCurrent.contextMessage;
  *(_OWORD *)&this->m_failure.m_failureInfo.returnAddress = *(_OWORD *)&other->m_failure.m_failureInfo.returnAddress;
  this->m_failure.m_spStrings.m_pCopy = other->m_failure.m_spStrings.m_pCopy;
  this->m_failure.m_spStrings.m_size = other->m_failure.m_spStrings.m_size;
  other->m_failure.m_spStrings.m_pCopy = 0LL;
  other->m_failure.m_spStrings.m_size = 0LL;
  this->m_lock.m_lock.Value = 0LL;
}
