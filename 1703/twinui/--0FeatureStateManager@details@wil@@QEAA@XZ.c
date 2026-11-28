/*
 * XREFs of ??0FeatureStateManager@details@wil@@QEAA@XZ @ 0x18003A9D0
 * Callers:
 *     ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x18003A8F8 (--0-$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureStateManager::FeatureStateManager(wil::details::FeatureStateManager *this)
{
  this->m_fInitialized = 0;
  this->m_dataStorage.m_staticNameWithVersion = "WilStaging_01";
  this->m_dataStorage.m_data = 0LL;
  this->m_data = 0LL;
  this->m_lock.m_lock.Value = 0LL;
  InitializeCriticalSectionEx(&this->m_unsubscribeLock.m_cs, 0, 0);
  this->m_timer.m_ptr = 0LL;
  this->m_timerSet = 0;
  this->m_wnfMachineSubscription.m_ptr = 0LL;
  this->m_wnfUserSubscription.m_ptr = 0LL;
  this->m_subscriptions.m_data.buffer = 0LL;
  this->m_subscriptions.m_data.bufferEnd = 0LL;
  this->m_subscriptions.m_data.bufferAllocEnd = 0LL;
  this->m_subscriptions.m_data.allocation._Myptr = 0LL;
  this->m_fInitialized = 1;
}
