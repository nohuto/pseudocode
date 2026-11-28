/*
 * XREFs of ??_ECNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180034370
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180034148 (--1CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorDwordRangeSetting *__fastcall SystemSettings::DataModel::CNarratorDwordRangeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorDwordRangeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorDwordRangeSetting::~CNarratorDwordRangeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
