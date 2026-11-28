/*
 * XREFs of ??1UserListRebuildUserListIfNeeded@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801D5684
 * Callers:
 *     ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801EC03C (-_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CUserList::_RebuildUserListIfNeeded_::_1_::dtor$2 @ 0x1801EC38E (_SystemSettings--DataModel--CUserList--_RebuildUserListIfNeeded_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::~UserListRebuildUserListIfNeeded(
        OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::UserListRebuildUserListIfNeeded::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
