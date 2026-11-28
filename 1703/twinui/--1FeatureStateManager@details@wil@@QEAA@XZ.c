/*
 * XREFs of ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x180008938
 * Callers:
 *     ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180008880 (--1-$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x18000876C (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18003AFA8 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800BC2E0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800BC334 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::FeatureStateManager::~FeatureStateManager(wil::details::FeatureStateManager *this)
{
  void *Myptr; // rcx
  __WIL__WNF_USER_SUBSCRIPTION *m_ptr; // rdi
  FARPROC ProcAddress; // rax
  __WIL__WNF_USER_SUBSCRIPTION *v5; // rdi
  _TP_TIMER *v6; // rcx
  __int64 v7; // rdx
  unsigned int *v8; // r8
  unsigned int v9; // r9d
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *m_data; // rcx
  HMODULE NtDllModuleHandle; // rax
  HMODULE v12; // rax

  this->m_fInitialized = 0;
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_timer,
    0LL);
  Myptr = this->m_subscriptions.m_data.allocation._Myptr;
  if ( Myptr )
    DirectUI::HFree(Myptr);
  m_ptr = this->m_wnfUserSubscription.m_ptr;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
  if ( m_ptr )
  {
    if ( g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress)(m_ptr);
      ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
    }
  }
  v5 = this->m_wnfMachineSubscription.m_ptr;
  if ( v5 )
  {
    if ( ProcAddress
      || (v12 = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(v12, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress)(v5);
    }
  }
  v6 = this->m_timer.m_ptr;
  if ( v6 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v6);
  DeleteCriticalSection(&this->m_unsubscribeLock.m_cs);
  m_data = this->m_dataStorage.m_data;
  if ( m_data )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(m_data, v7, v8, v9);
}
