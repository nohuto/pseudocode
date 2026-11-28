/*
 * XREFs of ??_ECDirectAccessMultisiteStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180095C00
 * Callers:
 *     ??_ECDirectAccessMultisiteStatus@DataModel@SystemSettings@@WMI@EAAPEAXI@Z @ 0x180040480 (--_ECDirectAccessMultisiteStatus@DataModel@SystemSettings@@WMI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDataSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005595C (--1CDataSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A9530 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CDirectAccessMultisiteStatus *__fastcall SystemSettings::DataModel::CDirectAccessMultisiteStatus::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessMultisiteStatus *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase((SystemSettings::DataModel::CDirectAccessMultisiteStatus *)((char *)this + 200));
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
