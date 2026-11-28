/*
 * XREFs of ??_GCPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180192A90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FE6C (--1CBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *__fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::`scalar deleting destructor'(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this,
        char a2)
{
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
