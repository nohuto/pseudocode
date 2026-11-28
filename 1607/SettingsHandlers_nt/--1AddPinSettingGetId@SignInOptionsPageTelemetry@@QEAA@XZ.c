/*
 * XREFs of ??1AddPinSettingGetId@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1802002C8
 * Callers:
 *     ?get_Id@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021AEF0 (-get_Id@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020468C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingGetId::~AddPinSettingGetId(
        SignInOptionsPageTelemetry::AddPinSettingGetId *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingGetId::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
