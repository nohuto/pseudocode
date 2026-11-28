/*
 * XREFs of ??_GCNotificationDurationSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180056160
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800556D0 (--1-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 */

SystemSettings::DataModel::CNotificationDurationSetting *__fastcall SystemSettings::DataModel::CNotificationDurationSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNotificationDurationSetting *this,
        char a2)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
