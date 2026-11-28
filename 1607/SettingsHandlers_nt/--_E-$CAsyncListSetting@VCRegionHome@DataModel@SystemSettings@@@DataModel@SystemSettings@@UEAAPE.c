/*
 * XREFs of ??_E?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F7E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F7B98 (--1-$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

_QWORD *__fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::~CAsyncListSetting<SystemSettings::DataModel::CRegionHome>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
