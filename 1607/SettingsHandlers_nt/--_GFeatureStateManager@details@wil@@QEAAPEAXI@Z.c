/*
 * XREFs of ??_GFeatureStateManager@details@wil@@QEAAPEAXI@Z @ 0x18007AFE0
 * Callers:
 *     ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180016E2C (--1-$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180050208 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18007B258 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x18007C6B0 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x18007CFFC (-Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18007D3F8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 */

_RTL_CRITICAL_SECTION *__fastcall wil::details::FeatureStateManager::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this)
{
  void *v2; // rcx
  struct __WIL__WNF_USER_SUBSCRIPTION *OwningThread; // rcx
  _TP_TIMER *DebugInfo; // rcx
  HANDLE v5; // rcx

  LOBYTE(this->DebugInfo) = 0;
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this[2],
    0LL);
  v2 = *(void **)&this[3].LockCount;
  if ( v2 )
    MemoryFree(v2);
  OwningThread = (struct __WIL__WNF_USER_SUBSCRIPTION *)this[2].OwningThread;
  if ( OwningThread )
    Wil_RtlUnsubscribeWnfNotificationWaitForCompletion(OwningThread);
  DebugInfo = (_TP_TIMER *)this[2].DebugInfo;
  if ( DebugInfo )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(DebugInfo);
  DeleteCriticalSection(this + 1);
  v5 = this->OwningThread;
  if ( v5 )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(v5);
  return this;
}
