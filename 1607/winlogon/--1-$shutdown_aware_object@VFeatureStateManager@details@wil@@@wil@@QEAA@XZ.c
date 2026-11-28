/*
 * XREFs of ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140010B4C
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x140030CD0 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x140026F88 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x14004C584 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x140059310 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x14005A2D4 (-Wil_RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 */

void __fastcall wil::shutdown_aware_object<wil::details::FeatureStateManager>::~shutdown_aware_object<wil::details::FeatureStateManager>(
        wil *a1)
{
  bool v1; // al
  _TP_TIMER *v2; // rdi
  _TP_TIMER *v3; // rcx
  DWORD LastError; // ebx

  v1 = wil::ProcessShutdownInProgress(a1);
  wil::details::g_featureStateManager = 0;
  if ( !v1 )
  {
    v2 = qword_140090200;
    if ( qword_140090200 )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolTimer<0>::Destroy(v2);
      SetLastError(LastError);
    }
    v3 = 0LL;
    qword_140090200 = 0LL;
    if ( qword_140090230 )
    {
      MemoryFree(qword_140090230);
      v3 = qword_140090200;
    }
    if ( xmmword_140090210 )
    {
      Wil_RtlUnsubscribeWnfNotificationWaitForCompletion(xmmword_140090210);
      v3 = qword_140090200;
    }
    if ( v3 )
      wil::details::DestroyThreadPoolTimer<0>::Destroy(v3);
    DeleteCriticalSection(&stru_1400901D8);
  }
  if ( xmmword_1400901C0 )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(xmmword_1400901C0);
}
