/*
 * XREFs of ??_ECCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151670
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18014CA94 (--1CCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase *__fastcall SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase::~CCHTQuickIMEBoolSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
