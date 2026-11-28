/*
 * XREFs of ??_ECLanguageIMEListSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013B120
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageIMEListSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1801396D4 (--1CLanguageIMEListSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageIMEListSettingBase *__fastcall SystemSettings::DataModel::CLanguageIMEListSettingBase::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageIMEListSettingBase *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageIMEListSettingBase::~CLanguageIMEListSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
