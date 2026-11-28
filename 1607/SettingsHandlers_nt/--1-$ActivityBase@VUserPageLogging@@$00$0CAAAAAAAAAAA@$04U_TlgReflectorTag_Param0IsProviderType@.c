/*
 * XREFs of ??1?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF838
 * Callers:
 *     ??1ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAA@XZ @ 0x180200CAC (--1ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAA@XZ.c)
 *     ??1ConnectMSAccountGetProperty@UserPageTelemetry@@QEAA@XZ @ 0x180200CD8 (--1ConnectMSAccountGetProperty@UserPageTelemetry@@QEAA@XZ.c)
 *     ??1UserTileGetDescription@UserPageTelemetry@@QEAA@XZ @ 0x1802011F0 (--1UserTileGetDescription@UserPageTelemetry@@QEAA@XZ.c)
 *     ??1UserTileGetInitResult@UserPageTelemetry@@QEAA@XZ @ 0x18020121C (--1UserTileGetInitResult@UserPageTelemetry@@QEAA@XZ.c)
 *     ??1UserTileGetNamedValue@UserPageTelemetry@@QEAA@XZ @ 0x180201248 (--1UserTileGetNamedValue@UserPageTelemetry@@QEAA@XZ.c)
 *     ??1UserTileWaitForAdminFlow@UserPageTelemetry@@QEAA@XZ @ 0x180201274 (--1UserTileWaitForAdminFlow@UserPageTelemetry@@QEAA@XZ.c)
 *     ?ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z @ 0x18020533C (-ExecuteUserAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEAUIUserData@@PEBG@Z.c)
 *     ?GetProperty@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206FD0 (-GetProperty@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FFAB0 (--1-$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VUse.c)
 *     ?reset@?$shared_object@V?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18021DA70 (-reset@-$shared_object@V-$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
