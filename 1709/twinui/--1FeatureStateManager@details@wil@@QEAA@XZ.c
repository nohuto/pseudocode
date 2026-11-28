/*
 * XREFs of ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x1800630D0
 * Callers:
 *     ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800638C8 (--1-$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800637D4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x180063908 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800B6D98 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x180175660 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x180175BF0 (-Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

void __fastcall wil::details::FeatureStateManager::~FeatureStateManager(wil::details::FeatureStateManager *this)
{
  void *Myptr; // rcx
  void *v3; // rcx
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *m_ptr; // r8
  __WIL__WNF_USER_SUBSCRIPTION *v5; // rdi
  FARPROC ProcAddress; // rax
  __WIL__WNF_USER_SUBSCRIPTION *v7; // rdi
  _TP_TIMER *v8; // rcx
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *m_data; // rcx
  HMODULE NtDllModuleHandle; // rax
  HMODULE v11; // rax

  this->m_fInitialized = 0;
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_timer,
    0LL);
  Myptr = this->m_usageFlushSubscriptions.m_subscriptions.m_data.allocation._Myptr;
  if ( Myptr )
    DirectUI::HFree(Myptr);
  DeleteCriticalSection(&this->m_usageFlushSubscriptions.m_unsubscribeLock.m_cs);
  v3 = this->m_stateChangeSubscriptions.m_subscriptions.m_data.allocation._Myptr;
  if ( v3 )
    DirectUI::HFree(v3);
  DeleteCriticalSection(&this->m_stateChangeSubscriptions.m_unsubscribeLock.m_cs);
  m_ptr = this->m_processWideUsageFlushSubscription.m_ptr;
  if ( m_ptr && *(_QWORD *)&wil::details::g_featureStateManager.m_raw[24] )
    wil::details_abi::SubscriptionList::Unsubscribe(
      (wil::details_abi::SubscriptionList *)(*(_QWORD *)&wil::details::g_featureStateManager.m_raw[24] + 200LL),
      *(wil::srwlock **)&wil::details::g_featureStateManager.m_raw[24],
      m_ptr);
  v5 = this->m_wnfUserSubscription.m_ptr;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
  if ( v5 )
  {
    if ( g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress)(v5);
      ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
    }
  }
  v7 = this->m_wnfMachineSubscription.m_ptr;
  if ( v7 )
  {
    if ( ProcAddress
      || (v11 = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(v11, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress)(v7);
    }
  }
  v8 = this->m_timer.m_ptr;
  if ( v8 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v8);
  m_data = this->m_dataStorage.m_data;
  if ( m_data )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(m_data);
}
