/*
 * XREFs of ??1RemovePicturePassword@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180201038
 * Callers:
 *     ?Invoke@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020AE00 (-Invoke@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CRemovePicturePassword::Invoke_::_1_::dtor$0 @ 0x18020AF0D (_SystemSettings--DataModel--CRemovePicturePassword--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::RemovePicturePassword::~RemovePicturePassword(
        SignInOptionsPageTelemetry::RemovePicturePassword *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::RemovePicturePassword::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
