/*
 * XREFs of ??_GCListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180227D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180055A14 (--1CListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CListSetting *__fastcall SystemSettings::DataModel::CListSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CListSetting *this,
        char a2)
{
  SystemSettings::DataModel::CListSetting::~CListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
