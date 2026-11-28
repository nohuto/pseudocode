/*
 * XREFs of ??_GCScenarioManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800022C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001F744 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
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
