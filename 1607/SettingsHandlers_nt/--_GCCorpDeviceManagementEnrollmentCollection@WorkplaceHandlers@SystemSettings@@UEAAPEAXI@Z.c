/*
 * XREFs of ??_GCCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801AB1D8
 * Callers:
 *     ??_ECCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180042720 (--_ECCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801AAC78 (--1CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *__fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::`scalar deleting destructor'(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::~CCorpDeviceManagementEnrollmentCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
