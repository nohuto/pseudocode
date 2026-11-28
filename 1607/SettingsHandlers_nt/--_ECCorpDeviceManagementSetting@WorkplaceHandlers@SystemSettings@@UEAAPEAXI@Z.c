/*
 * XREFs of ??_ECCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801AB210
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801AAD10 (--1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *__fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::`vector deleting destructor'(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::~CCorpDeviceManagementSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
