/*
 * XREFs of ??_GCCoreClientUpgradeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180071E80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCoreClientUpgradeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800712BC (--1CCoreClientUpgradeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCoreClientUpgradeSetting *__fastcall SystemSettings::DataModel::CCoreClientUpgradeSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCoreClientUpgradeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCoreClientUpgradeSetting::~CCoreClientUpgradeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
