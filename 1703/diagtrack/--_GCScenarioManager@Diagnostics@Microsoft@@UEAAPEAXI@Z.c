/*
 * XREFs of ??_GCScenarioManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18010ADA0
 * Callers:
 *     ??_ECScenarioManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x180088FA0 (--_ECScenarioManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180109F20 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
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
