/*
 * XREFs of ??_GCJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F22B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF860 (--1CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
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
