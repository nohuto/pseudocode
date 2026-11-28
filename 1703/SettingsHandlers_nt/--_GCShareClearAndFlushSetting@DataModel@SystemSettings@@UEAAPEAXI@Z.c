/*
 * XREFs of ??_GCShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C43D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C4070 (--1CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CShareClearAndFlushSetting *__fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        char a2)
{
  SystemSettings::DataModel::CShareClearAndFlushSetting::~CShareClearAndFlushSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
