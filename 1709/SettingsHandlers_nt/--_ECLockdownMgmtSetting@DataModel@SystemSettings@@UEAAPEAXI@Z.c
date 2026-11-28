/*
 * XREFs of ??_ECLockdownMgmtSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019C420
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockdownMgmtSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18019C360 (--1CLockdownMgmtSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLockdownMgmtSetting *__fastcall SystemSettings::DataModel::CLockdownMgmtSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLockdownMgmtSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLockdownMgmtSetting::~CLockdownMgmtSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
