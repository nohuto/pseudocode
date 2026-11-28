/*
 * XREFs of ??1?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF730
 * Callers:
 *     ??1AddAccountGetProperty@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1802001C0 (--1AddAccountGetProperty@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ??1AddAcountInvoke@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1802001EC (--1AddAcountInvoke@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ??1AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180200218 (--1AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ??1ChangeUserTypeInvoke@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180200C80 (--1ChangeUserTypeInvoke@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ??1UserItemCreate@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180201114 (--1UserItemCreate@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ??1UserItemGetNamedValue@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180201140 (--1UserItemGetNamedValue@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ??1UserItemUpdateUser@OtherUsersPageTelemetry@@QEAA@XZ @ 0x18020116C (--1UserItemUpdateUser@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ??1UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180201198 (--1UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ??1UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1802011C4 (--1UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ?GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802064E0 (-GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206AB0 (-GetProperty@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z @ 0x180217F70 (-UpdateUser@CUserItem@DataModel@SystemSettings@@QEAAJPEAUIUserData@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VOtherUsersPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF8E8 (--1-$ActivityData@VOtherUsersPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBas.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOtherUsersPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18021D980 (-reset@-$shared_object@V-$ActivityData@VOtherUsersPageLogging@@U_TlgReflectorTag_Param0IsProvide.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OtherUsersPageLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OtherUsersPageLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<OtherUsersPageLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
