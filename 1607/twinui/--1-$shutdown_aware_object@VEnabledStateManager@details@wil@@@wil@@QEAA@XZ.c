/*
 * XREFs of ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800D854C
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x1801FE7F0 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800D81E8 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800D8600 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x1800D8658 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

void __fastcall wil::shutdown_aware_object<wil::details::EnabledStateManager>::~shutdown_aware_object<wil::details::EnabledStateManager>(
        RTL_SRWLOCK *a1)
{
  bool v1; // al
  _TP_TIMER *v2; // rdi
  void *v3; // rdx
  __int64 v4; // rbx
  DWORD LastError; // ebx
  unsigned __int64 v6; // rbx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+48h] [rbp+10h] BYREF

  SRWLock = a1;
  v1 = wil::ProcessShutdownInProgress((wil *)a1);
  wil::details::g_enabledStateManager = 0;
  if ( v1 )
  {
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
  }
  else
  {
    v2 = qword_180787BD0;
    if ( qword_180787BD0 )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolTimer<0>::Destroy(v2);
      SetLastError(LastError);
    }
    qword_180787BD0 = 0LL;
    wil::details::g_enabledStateManager = 0;
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    if ( qword_180787C20 )
      DirectUI::HFree(qword_180787C20, v3);
    if ( xmmword_180787C00 )
      DirectUI::HFree(xmmword_180787C00, v3);
    v4 = xmmword_180787BE0;
    if ( (_QWORD)xmmword_180787BE0 && wil::details::g_featureStateManager && (_QWORD)xmmword_180787BE0 )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_180787B58, &lpCriticalSection);
      wil::srwlock::lock_exclusive(&stru_180787B50, &SRWLock);
      v6 = v4 - 1;
      if ( v6 < (unsigned __int64)(qword_180787BA0 - qword_180787B98) >> 4 )
        *(_OWORD *)(qword_180787B98 + 16 * v6) = 0uLL;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      if ( lpCriticalSection )
        LeaveCriticalSection(lpCriticalSection);
    }
    if ( qword_180787BD0 )
      wil::details::DestroyThreadPoolTimer<0>::Destroy(qword_180787BD0);
  }
}
