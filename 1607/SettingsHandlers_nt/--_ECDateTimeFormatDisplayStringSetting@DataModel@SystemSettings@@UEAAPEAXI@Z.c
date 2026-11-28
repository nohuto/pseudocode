/*
 * XREFs of ??_ECDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F7E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F7CF8 (--1CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::~CDateTimeFormatDisplayStringSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
