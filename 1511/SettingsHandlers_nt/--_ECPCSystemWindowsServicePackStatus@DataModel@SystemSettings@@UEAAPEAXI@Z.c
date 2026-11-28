/*
 * XREFs of ??_ECPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801947A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FEB0 (--1CDataSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::`vector deleting destructor'(
        HSTRING *this,
        char a2)
{
  Windows::Internal::String::~String(this + 23);
  SystemSettings::DataModel::CDataSetting::~CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
