/*
 * XREFs of ??1RemovePinInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D5550
 * Callers:
 *     ?Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE270 (-Invoke@CConfirmRemovePin@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CConfirmRemovePin::Invoke_::_1_::dtor$0 @ 0x1801DE474 (_SystemSettings--DataModel--CConfirmRemovePin--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::RemovePinInvoke::~RemovePinInvoke(
        SignInOptionsPageTelemetry::RemovePinInvoke *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePinInvoke::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
