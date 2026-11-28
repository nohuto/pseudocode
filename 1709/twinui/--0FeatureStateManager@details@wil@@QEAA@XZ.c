/*
 * XREFs of ??0FeatureStateManager@details@wil@@QEAA@XZ @ 0x180063188
 * Callers:
 *     ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800638AC (--0-$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180062E00 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::FeatureStateManager::FeatureStateManager(wil::details::FeatureStateManager *this)
{
  this->m_fInitialized = 0;
  this->m_dataStorage.m_data = 0LL;
  this->m_dataStorage.m_staticNameWithVersion = "WilStaging_02";
  this->m_data = 0LL;
  this->m_lock.m_lock.Value = 0LL;
  this->m_timer.m_ptr = 0LL;
  this->m_timerSet = 0;
  this->m_wnfMachineSubscription.m_ptr = 0LL;
  this->m_wnfUserSubscription.m_ptr = 0LL;
  this->m_processWideUsageFlushSubscription.m_ptr = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&this->m_stateChangeSubscriptions);
  wil::details_abi::SubscriptionList::SubscriptionList(&this->m_usageFlushSubscriptions);
  this->m_fInitialized = 1;
}
