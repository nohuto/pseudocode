/*
 * XREFs of ??_ECAccountPictureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A6CC0
 * Callers:
 *     ??_ECAccountPictureSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x1800422E0 (--_ECAccountPictureSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A631C (--1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAccountPictureSetting *__fastcall SystemSettings::DataModel::CAccountPictureSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAccountPictureSetting::~CAccountPictureSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
