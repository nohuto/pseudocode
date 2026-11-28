/*
 * XREFs of ??_EDisplayColorProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800CF420
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayColorProfileBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CE098 (--1DisplayColorProfileBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayColorProfileSetting *__fastcall SystemSettings::DataModel::DisplayColorProfileSetting::`vector deleting destructor'(
        SystemSettings::DataModel::DisplayColorProfileSetting *this,
        char a2)
{
  SystemSettings::DataModel::DisplayColorProfileBase::~DisplayColorProfileBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
