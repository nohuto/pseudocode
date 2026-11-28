/*
 * XREFs of ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x180061C58
 * Callers:
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x18006387C (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180061CDC (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800637D4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800B6D98 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x180175D74 (-WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

wil::details::EnabledStateManager *__fastcall wil::details::EnabledStateManager::`scalar deleting destructor'(
        wil::details::EnabledStateManager *this)
{
  void *Myptr; // rcx
  void *v3; // rcx
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *m_ptr; // rcx
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v5; // rcx
  _TP_TIMER *v6; // rcx

  this->m_fInitialized = 0;
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_timer,
    0LL);
  this->m_fInitialized = 0;
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock(this);
  Myptr = this->m_cachedFeatureProperties.m_data.allocation._Myptr;
  if ( Myptr )
    DirectUI::HFree(Myptr);
  v3 = this->m_cachedUsageTrackingData.m_data.allocation._Myptr;
  if ( v3 )
    DirectUI::HFree(v3);
  m_ptr = this->m_usageFlushSubscription.m_ptr;
  if ( m_ptr )
    wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(m_ptr);
  v5 = this->m_subscription.m_ptr;
  if ( v5 )
    wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(v5);
  v6 = this->m_timer.m_ptr;
  if ( v6 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v6);
  return this;
}
