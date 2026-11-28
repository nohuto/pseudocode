/*
 * XREFs of ??_GCExpressiveInputListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BC670
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExpressiveInputListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BC4CC (--1CExpressiveInputListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CExpressiveInputListSetting *__fastcall SystemSettings::DataModel::CExpressiveInputListSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CExpressiveInputListSetting *this,
        char a2)
{
  SystemSettings::DataModel::CExpressiveInputListSetting::~CExpressiveInputListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
