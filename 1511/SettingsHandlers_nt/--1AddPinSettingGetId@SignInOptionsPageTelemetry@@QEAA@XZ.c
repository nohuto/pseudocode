/*
 * XREFs of ??1AddPinSettingGetId@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D47DC
 * Callers:
 *     ?get_Id@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EDAF0 (-get_Id@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingGetId::~AddPinSettingGetId(
        SignInOptionsPageTelemetry::AddPinSettingGetId *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingGetId::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
