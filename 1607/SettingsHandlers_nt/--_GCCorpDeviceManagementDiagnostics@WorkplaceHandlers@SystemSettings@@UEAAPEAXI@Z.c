/*
 * XREFs of ??_GCCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801B00E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801B0000 (--1CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *__fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::`scalar deleting destructor'(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::~CCorpDeviceManagementDiagnostics(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
