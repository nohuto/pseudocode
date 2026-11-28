/*
 * XREFs of ??_GCScenarioManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B8FD0
 * Callers:
 *     ??_ECScenarioManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x180052D30 (--_ECScenarioManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B80B4 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CScenarioManager *__fastcall Microsoft::Diagnostics::CScenarioManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CScenarioManager *this,
        char a2)
{
  Microsoft::Diagnostics::CScenarioManager::~CScenarioManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
