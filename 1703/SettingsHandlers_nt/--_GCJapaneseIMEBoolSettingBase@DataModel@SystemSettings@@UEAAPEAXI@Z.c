/*
 * XREFs of ??_GCJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180131914 (--1CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *__fastcall SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`scalar deleting destructor'(
        SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::~CJapaneseIMEBoolSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
