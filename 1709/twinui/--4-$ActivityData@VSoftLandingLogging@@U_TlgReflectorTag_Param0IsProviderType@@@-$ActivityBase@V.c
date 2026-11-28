/*
 * XREFs of ??4?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x18007DE00
 * Callers:
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBB8 (--4-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??4?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18028B640 (--4-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18030DC84 (--4-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??4?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180360030 (--4-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803F62B0 (--4-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param_ea_1803F62B0.c)
 * Callees:
 *     ??4StoredCallContextInfo@details@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x18007B9A8 (--4StoredCallContextInfo@details@wil@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9534 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> *__fastcall wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>::operator=(
        wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> *this,
        wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> *other)
{
  this->m_State = other->m_State;
  this->m_HasRelatedId = other->m_HasRelatedId;
  this->m_Id = other->m_Id;
  this->m_CapturedRelatedId = other->m_CapturedRelatedId;
  other->m_State = Created;
  other->m_HasRelatedId = 0;
  wil::details::StoredCallContextInfo::operator=(&this->m_callContext, &other->m_callContext);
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
  wil::details::shared_buffer::reset(&this->m_failure.m_spStrings);
  this->m_failure.m_spStrings = other->m_failure.m_spStrings;
  other->m_failure.m_spStrings.m_pCopy = 0LL;
  other->m_failure.m_spStrings.m_size = 0LL;
  this->m_stopCountExpected = other->m_stopCountExpected;
  return this;
}
