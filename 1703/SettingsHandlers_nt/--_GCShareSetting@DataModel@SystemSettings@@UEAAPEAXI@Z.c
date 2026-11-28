/*
 * XREFs of ??_GCShareSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C4460
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShareSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C4298 (--1CShareSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CShareSetting *__fastcall SystemSettings::DataModel::CShareSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CShareSetting *this,
        char a2)
{
  SystemSettings::DataModel::CShareSetting::~CShareSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
