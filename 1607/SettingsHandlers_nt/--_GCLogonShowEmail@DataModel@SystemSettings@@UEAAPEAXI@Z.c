/*
 * XREFs of ??_GCLogonShowEmail@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180202110
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E8AA4 (--1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLogonShowEmail *__fastcall SystemSettings::DataModel::CLogonShowEmail::`scalar deleting destructor'(
        SystemSettings::DataModel::CLogonShowEmail *this,
        char a2)
{
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
