/*
 * XREFs of ??4StoredCallContextInfo@details@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x180092E30
 * Callers:
 *     ??4?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800923B8 (--4-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ??0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z @ 0x180092E98 (--0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180092E78 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 */

wil::details::StoredCallContextInfo *__fastcall wil::details::StoredCallContextInfo::operator=(
        wil::details::StoredCallContextInfo *this,
        wil::details::StoredCallContextInfo *other)
{
  bool m_ownsMessage; // al
  wil::details::StoredCallContextInfo *result; // rax

  this->contextId = other->contextId;
  this->contextName = other->contextName;
  wil::details::StoredCallContextInfo::ClearMessage(this);
  this->contextMessage = other->contextMessage;
  m_ownsMessage = other->m_ownsMessage;
  other->contextMessage = 0LL;
  this->m_ownsMessage = m_ownsMessage;
  result = this;
  other->m_ownsMessage = 0;
  return result;
}
