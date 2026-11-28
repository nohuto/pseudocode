/*
 * XREFs of ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140018D0C
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x14002FCC0 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x140027B0C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x140028494 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x140051948 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x14005E49C (-WilApi_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

void __fastcall wil::shutdown_aware_object<wil::details::EnabledStateManager>::~shutdown_aware_object<wil::details::EnabledStateManager>(
        wil *a1)
{
  bool v1; // al
  _TP_TIMER *v2; // rdi
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v3; // rdx
  DWORD LastError; // ebx

  v1 = wil::ProcessShutdownInProgress(a1);
  wil::details::g_enabledStateManager = 0;
  if ( v1 )
  {
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
  }
  else
  {
    v2 = pti;
    if ( pti )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolTimer<0>::Destroy(v2);
      SetLastError(LastError);
    }
    pti = 0LL;
    wil::details::g_enabledStateManager = 0;
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    if ( qword_140097670 )
      MemoryFree(qword_140097670);
    if ( xmmword_140097650 )
      MemoryFree(xmmword_140097650);
    if ( xmmword_140097630 )
      wil::details::WilApi_UnsubscribeFeatureStateChangeNotification(xmmword_140097630, v3);
    if ( pti )
      wil::details::DestroyThreadPoolTimer<0>::Destroy(pti);
  }
}
