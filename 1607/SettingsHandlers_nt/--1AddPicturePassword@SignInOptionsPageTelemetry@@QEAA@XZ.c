/*
 * XREFs of ??1AddPicturePassword@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200244
 * Callers:
 *     ?Invoke@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020B630 (-Invoke@CSetupPicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CSetupPicturePassword::Invoke_::_1_::dtor$0 @ 0x18020B780 (_SystemSettings--DataModel--CSetupPicturePassword--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPicturePassword::~AddPicturePassword(
        SignInOptionsPageTelemetry::AddPicturePassword *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPicturePassword::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
