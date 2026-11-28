/*
 * XREFs of ??$StopWithResult@W4StopCoordinationReason@TransitionCoordinatorTelemetry@@@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXJ$$QEAW4StopCoordinationReason@1@@Z @ 0x18053EFA8
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x1800428F0 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180018EB8 (-LockExclusive@-$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?SetStopResult@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18012D364 (-SetStopResult@-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

__int64 __fastcall TransitionCoordinatorTelemetry::TransitionCoordinationActivity::StopWithResult<enum TransitionCoordinatorTelemetry::StopCoordinationReason>(
        __int64 a1,
        int a2,
        unsigned int *a3)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    *(_QWORD *)(a1 + 48),
    a2,
    0LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(a1, *a3);
}
