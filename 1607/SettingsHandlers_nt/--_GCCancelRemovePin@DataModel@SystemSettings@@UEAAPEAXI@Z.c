/*
 * XREFs of ??_GCCancelRemovePin@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180234FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005E544 (--1CActionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCancelRemovePin *__fastcall SystemSettings::DataModel::CCancelRemovePin::`scalar deleting destructor'(
        SystemSettings::DataModel::CCancelRemovePin *this,
        char a2)
{
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
