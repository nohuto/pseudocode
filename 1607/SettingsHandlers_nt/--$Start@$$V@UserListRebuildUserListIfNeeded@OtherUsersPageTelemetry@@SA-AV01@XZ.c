/*
 * XREFs of ??$Start@$$V@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD434
 * Callers:
 *     ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x180219440 (-_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD8D0 (--0-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020FF1C (-StartActivity@UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAAXXZ.c)
 */

OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded *__fastcall OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::Start<>(
        OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded *this)
{
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::`vftable';
  OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::StartActivity(this);
  return this;
}
