/*
 * XREFs of ??_GCContextualReadingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007CCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CContextualReadingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007C980 (--1CContextualReadingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CContextualReadingSetting *__fastcall SystemSettings::DataModel::CContextualReadingSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CContextualReadingSetting *this,
        char a2)
{
  SystemSettings::DataModel::CContextualReadingSetting::~CContextualReadingSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
