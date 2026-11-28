/*
 * XREFs of ??1ForgetNetworkProfile@NetworkUxTelemetry@@QEAA@XZ @ 0x18008B83C
 * Callers:
 *     ?ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x18008FD40 (-ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     _SystemSettings::DataModel::CWifiProfileHelper::ForgetProfile_::_1_::dtor$5 @ 0x180090269 (_SystemSettings--DataModel--CWifiProfileHelper--ForgetProfile_--_1_--dtor$5.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall NetworkUxTelemetry::ForgetNetworkProfile::~ForgetNetworkProfile(
        NetworkUxTelemetry::ForgetNetworkProfile *this)
{
  *(_QWORD *)this = &NetworkUxTelemetry::ForgetNetworkProfile::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy();
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
