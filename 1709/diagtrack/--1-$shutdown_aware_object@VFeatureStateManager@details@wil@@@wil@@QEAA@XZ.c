/*
 * XREFs of ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180002AF0
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x180027E70 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x180003940 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180003F4C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x18002B828 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x18002D7F4 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18002EB08 (-Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSC.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18002F5E4 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180046B9C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

void wil::shutdown_aware_object<wil::details::FeatureStateManager>::~shutdown_aware_object<wil::details::FeatureStateManager>()
{
  unsigned __int8 v0; // al
  void *v1; // rdx
  void *v2; // rdx
  __int64 v3; // rbx
  FARPROC ProcAddress; // rax
  __int64 v5; // rbx
  void *v6; // rcx
  HMODULE NtDllModuleHandle; // rax
  HMODULE v8; // rax

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnRtlDllShutdownInProgress
    && ((char *)wil::details::g_pfnRtlDllShutdownInProgress != (char *)wil::details::RtlDllShutdownInProgress
      ? (v0 = wil::details::g_pfnRtlDllShutdownInProgress())
      : (v0 = wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress)),
        v0) )
  {
    v6 = xmmword_18026E020;
    wil::details::g_featureStateManager = 0;
    if ( !xmmword_18026E020 )
      return;
LABEL_17:
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(v6);
    return;
  }
  wil::details::g_featureStateManager = 0;
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &qword_18026E038,
    0LL);
  if ( *((_QWORD *)&xmmword_18026E0E0 + 1) )
    wil::details::FreeProcessHeap(*((wil::details **)&xmmword_18026E0E0 + 1), v1);
  DeleteCriticalSection(&stru_18026E0A8);
  if ( qword_18026E0A0 )
    wil::details::FreeProcessHeap(qword_18026E0A0, v2);
  DeleteCriticalSection(&CriticalSection);
  if ( *((_QWORD *)&xmmword_18026E050 + 1) && *(&xmmword_18026E020 + 1) )
    wil::details_abi::SubscriptionList::Unsubscribe(
      (LPCRITICAL_SECTION)*(&xmmword_18026E020 + 1) + 5,
      (PSRWLOCK)*(&xmmword_18026E020 + 1),
      *((struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)&xmmword_18026E050 + 1));
  v3 = xmmword_18026E050;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
  if ( (_QWORD)xmmword_18026E050 )
  {
    if ( g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (*)(struct __WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(__int64))ProcAddress)(v3);
      ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
    }
  }
  v5 = qword_18026E048;
  if ( qword_18026E048 )
  {
    if ( ProcAddress
      || (v8 = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(v8, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (*)(struct __WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(__int64))ProcAddress)(v5);
    }
  }
  if ( qword_18026E038 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(qword_18026E038);
  v6 = xmmword_18026E020;
  if ( xmmword_18026E020 )
    goto LABEL_17;
}
