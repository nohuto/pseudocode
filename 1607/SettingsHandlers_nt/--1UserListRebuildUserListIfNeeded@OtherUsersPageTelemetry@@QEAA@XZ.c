/*
 * XREFs of ??1UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1802011C4
 * Callers:
 *     ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x180219440 (-_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CUserList::_RebuildUserListIfNeeded_::_1_::dtor$2 @ 0x180219792 (_SystemSettings--DataModel--CUserList--_RebuildUserListIfNeeded_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802045EC (-Destroy@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::~UserListRebuildUserListIfNeeded(
        OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::`vftable';
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
