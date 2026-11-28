/*
 * XREFs of ??_ECLanguageIMEListSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageIMEListSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180132154 (--1CLanguageIMEListSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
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
