/*
 * XREFs of ?get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021D140
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPinEnrollmentDisabledByPolicy@@YAJPEAE@Z @ 0x1802D1A90 (-IsPinEnrollmentDisabledByPolicy@@YAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CAddPinSetting *this,
        unsigned __int8 *a2)
{
  IsPinEnrollmentDisabledByPolicy(a2);
  return 0LL;
}
