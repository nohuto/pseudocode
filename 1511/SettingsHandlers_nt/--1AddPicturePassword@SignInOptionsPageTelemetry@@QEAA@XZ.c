/*
 * XREFs of ??1AddPicturePassword@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D467C
 * Callers:
 *     ?Invoke@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DF5F0 (-Invoke@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CSetupPicturePassword::Invoke_::_1_::dtor$0 @ 0x1801DF7A7 (_SystemSettings--DataModel--CSetupPicturePassword--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPicturePassword::~AddPicturePassword(
        SignInOptionsPageTelemetry::AddPicturePassword *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPicturePassword::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
