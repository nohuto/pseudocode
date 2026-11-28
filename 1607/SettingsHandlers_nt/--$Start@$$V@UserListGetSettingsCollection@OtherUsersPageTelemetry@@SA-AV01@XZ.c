/*
 * XREFs of ??$Start@$$V@UserListGetSettingsCollection@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD3FC
 * Callers:
 *     ?GetSettingsCollection@CUserList@DataModel@SystemSettings@@MEAAJXZ @ 0x180207D80 (-GetSettingsCollection@CUserList@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FD8D0 (--0-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAAXXZ @ 0x18020FE58 (-StartActivity@UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAAXXZ.c)
 */

OtherUsersPageTelemetry::UserListGetSettingsCollection *__fastcall OtherUsersPageTelemetry::UserListGetSettingsCollection::Start<>(
        OtherUsersPageTelemetry::UserListGetSettingsCollection *this)
{
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserListGetSettingsCollection::`vftable';
  OtherUsersPageTelemetry::UserListGetSettingsCollection::StartActivity(this);
  return this;
}
