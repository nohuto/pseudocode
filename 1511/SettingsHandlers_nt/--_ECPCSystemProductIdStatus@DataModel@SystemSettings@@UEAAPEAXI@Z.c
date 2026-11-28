/*
 * XREFs of ??_ECPCSystemProductIdStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019CB50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FEB0 (--1CDataSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemProductIdStatus *__fastcall SystemSettings::DataModel::CPCSystemProductIdStatus::`vector deleting destructor'(
        SystemSettings::DataModel::CPCSystemProductIdStatus *this,
        char a2)
{
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
