/*
 * XREFs of ??_GCListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800207C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FF3C (--1CListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
