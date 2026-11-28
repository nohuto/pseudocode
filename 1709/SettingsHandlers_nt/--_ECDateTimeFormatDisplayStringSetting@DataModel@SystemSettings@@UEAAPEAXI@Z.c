/*
 * XREFs of ??_ECDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C3720
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C35EC (--1CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *__fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::~CDateTimeFormatDisplayStringSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
