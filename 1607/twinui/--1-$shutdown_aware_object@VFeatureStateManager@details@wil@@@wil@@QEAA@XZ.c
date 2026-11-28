/*
 * XREFs of ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800D8248
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x1801FE800 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800D81E8 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800D8600 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1802A7AD0 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x1802A89D8 (-Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 */

void __fastcall wil::shutdown_aware_object<wil::details::FeatureStateManager>::~shutdown_aware_object<wil::details::FeatureStateManager>(
        wil *a1)
{
  bool v1; // al
  void *v2; // rdx
  _TP_TIMER *v3; // rdi
  _TP_TIMER *v4; // rcx
  DWORD LastError; // ebx

  v1 = wil::ProcessShutdownInProgress(a1);
  wil::details::g_featureStateManager = 0;
  if ( !v1 )
  {
    v3 = pti;
    if ( pti )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolTimer<0>::Destroy(v3);
      SetLastError(LastError);
    }
    v4 = 0LL;
    pti = 0LL;
    if ( qword_180787BB0 )
    {
      DirectUI::HFree(qword_180787BB0, v2);
      v4 = pti;
    }
    if ( qword_180787B90 )
    {
      Wil_RtlUnsubscribeWnfNotificationWaitForCompletion(qword_180787B90);
      v4 = pti;
    }
    if ( v4 )
      wil::details::DestroyThreadPoolTimer<0>::Destroy(v4);
    DeleteCriticalSection(&stru_180787B58);
  }
  if ( qword_180787B40 )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(qword_180787B40);
}
