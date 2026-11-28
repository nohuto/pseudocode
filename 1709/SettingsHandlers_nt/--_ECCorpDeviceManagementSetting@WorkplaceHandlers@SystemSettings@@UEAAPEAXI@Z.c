/*
 * XREFs of ??_ECCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18017C060
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x18017BC1C (--1CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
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
