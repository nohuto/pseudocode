/*
 * XREFs of ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180002960
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x180027E60 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x180003940 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180004F88 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x18002B828 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18002EE28 (-WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSC.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180046B9C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

void wil::shutdown_aware_object<wil::details::EnabledStateManager>::~shutdown_aware_object<wil::details::EnabledStateManager>()
{
  unsigned __int8 v0; // al
  _TP_TIMER *v1; // rdi
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v2; // rdx
  DWORD LastError; // ebx

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnRtlDllShutdownInProgress
    && ((char *)wil::details::g_pfnRtlDllShutdownInProgress != (char *)wil::details::RtlDllShutdownInProgress
      ? (v0 = wil::details::g_pfnRtlDllShutdownInProgress())
      : (v0 = wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress)),
        v0) )
  {
    wil::details::g_enabledStateManager = 0;
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
  }
  else
  {
    v1 = pti;
    wil::details::g_enabledStateManager = 0;
    if ( pti )
    {
      LastError = GetLastError();
      Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v1);
      SetLastError(LastError);
    }
    pti = 0LL;
    wil::details::g_enabledStateManager = 0;
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    if ( *((_QWORD *)&xmmword_18026E150 + 1) )
      wil::details::FreeProcessHeap(*((wil::details **)&xmmword_18026E150 + 1), v2);
    if ( *((_QWORD *)&xmmword_18026E130 + 1) )
      wil::details::FreeProcessHeap(*((wil::details **)&xmmword_18026E130 + 1), v2);
    if ( *(&xmmword_18026E110 + 1) )
      wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(*(&xmmword_18026E110 + 1), v2);
    if ( xmmword_18026E110 )
      wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(xmmword_18026E110, v2);
    if ( pti )
      Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(pti);
  }
}
