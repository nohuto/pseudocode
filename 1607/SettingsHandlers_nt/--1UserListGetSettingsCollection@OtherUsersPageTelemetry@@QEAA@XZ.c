/*
 * XREFs of ??1UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180201198
 * Callers:
 *     ?GetSettingsCollection@CUserList@DataModel@SystemSettings@@MEAAJXZ @ 0x180207D80 (-GetSettingsCollection@CUserList@DataModel@SystemSettings@@MEAAJXZ.c)
 *     _SystemSettings::DataModel::CUserList::GetSettingsCollection_::_1_::dtor$2 @ 0x180207F36 (_SystemSettings--DataModel--CUserList--GetSettingsCollection_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802045EC (-Destroy@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OtherUsersPageTelemetry::UserListGetSettingsCollection::~UserListGetSettingsCollection(
        OtherUsersPageTelemetry::UserListGetSettingsCollection *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserListGetSettingsCollection::`vftable';
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
