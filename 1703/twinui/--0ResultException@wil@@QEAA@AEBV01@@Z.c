/*
 * XREFs of ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x18018B43C
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x1800B9DC8 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 */

void __fastcall wil::ResultException::ResultException(wil::ResultException *this, const wil::ResultException *__that)
{
  exception::exception(this, __that);
  this->__vftable = (wil::ResultException_vtbl *)wil::ResultException::`vftable';
  *(_OWORD *)&this->m_failure.m_failureInfo.type = *(_OWORD *)&__that->m_failure.m_failureInfo.type;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszMessage = *(_OWORD *)&__that->m_failure.m_failureInfo.pszMessage;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszCode = *(_OWORD *)&__that->m_failure.m_failureInfo.pszCode;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszFile = *(_OWORD *)&__that->m_failure.m_failureInfo.pszFile;
  *(_OWORD *)&this->m_failure.m_failureInfo.pszCallContext = *(_OWORD *)&__that->m_failure.m_failureInfo.pszCallContext;
  *(_OWORD *)&this->m_failure.m_failureInfo.callContextOriginating.contextName = *(_OWORD *)&__that->m_failure.m_failureInfo.callContextOriginating.contextName;
  *(_OWORD *)&this->m_failure.m_failureInfo.callContextCurrent.contextId = *(_OWORD *)&__that->m_failure.m_failureInfo.callContextCurrent.contextId;
  *(_OWORD *)&this->m_failure.m_failureInfo.callContextCurrent.contextMessage = *(_OWORD *)&__that->m_failure.m_failureInfo.callContextCurrent.contextMessage;
  *(_OWORD *)&this->m_failure.m_failureInfo.returnAddress = *(_OWORD *)&__that->m_failure.m_failureInfo.returnAddress;
  this->m_failure.m_spStrings.m_pCopy = 0LL;
  this->m_failure.m_spStrings.m_size = 0LL;
  wil::details::shared_buffer::assign(
    &this->m_failure.m_spStrings,
    __that->m_failure.m_spStrings.m_pCopy,
    __that->m_failure.m_spStrings.m_size);
  this->m_what.m_pCopy = 0LL;
  this->m_what.m_size = 0LL;
  wil::details::shared_buffer::assign(&this->m_what, __that->m_what.m_pCopy, __that->m_what.m_size);
}
