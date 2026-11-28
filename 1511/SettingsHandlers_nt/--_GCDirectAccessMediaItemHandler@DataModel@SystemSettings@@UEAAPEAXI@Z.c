/*
 * XREFs of ??_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079370
 * Callers:
 *     ??_ECDirectAccessMediaItemHandler@DataModel@SystemSettings@@WLI@EAAPEAXI@Z @ 0x180014A30 (--_ECDirectAccessMediaItemHandler@DataModel@SystemSettings@@WLI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDataSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FEB0 (--1CDataSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800AC888 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDirectAccessMediaItemHandler *__fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase((SystemSettings::DataModel::CDirectAccessMediaItemHandler *)((char *)this + 184));
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
