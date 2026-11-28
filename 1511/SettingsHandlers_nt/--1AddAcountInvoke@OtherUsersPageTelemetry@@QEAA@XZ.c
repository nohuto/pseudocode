/*
 * XREFs of ??1AddAcountInvoke@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801D4624
 * Callers:
 *     ?Invoke@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DD380 (-Invoke@CAddAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CAddAccount::Invoke_::_1_::dtor$2 @ 0x1801DD53F (_SystemSettings--DataModel--CAddAccount--Invoke_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OtherUsersPageTelemetry::AddAcountInvoke::~AddAcountInvoke(
        OtherUsersPageTelemetry::AddAcountInvoke *this)
{
  *(_QWORD *)this = &OtherUsersPageTelemetry::AddAcountInvoke::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
