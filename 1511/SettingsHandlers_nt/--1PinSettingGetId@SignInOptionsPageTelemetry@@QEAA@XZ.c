/*
 * XREFs of ??1PinSettingGetId@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D5474
 * Callers:
 *     ?get_Id@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EDCD0 (-get_Id@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinSettingGetId::~PinSettingGetId(
        SignInOptionsPageTelemetry::PinSettingGetId *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingGetId::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
