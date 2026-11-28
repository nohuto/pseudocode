/*
 * XREFs of ??_ECPCSystemSerialNumber@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019CC80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FEB0 (--1CDataSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::DataModel::CPCSystemSerialNumber::`vector deleting destructor'(
        HSTRING *this,
        char a2)
{
  WindowsDeleteString(this[23]);
  this[23] = 0LL;
  SystemSettings::DataModel::CDataSetting::~CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
