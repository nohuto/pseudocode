/*
 * XREFs of ??_ECCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180150EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1801495D4 (--1CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase *__fastcall SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::~CCHSWubiIMEBoolSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
