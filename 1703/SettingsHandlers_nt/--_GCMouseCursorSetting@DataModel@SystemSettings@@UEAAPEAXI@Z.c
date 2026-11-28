/*
 * XREFs of ??_GCMouseCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180078AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMouseCursorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180078938 (--1CMouseCursorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMouseCursorSetting *__fastcall SystemSettings::DataModel::CMouseCursorSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMouseCursorSetting::~CMouseCursorSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
