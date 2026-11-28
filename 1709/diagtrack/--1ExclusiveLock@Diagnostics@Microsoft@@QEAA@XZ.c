/*
 * XREFs of ??1ExclusiveLock@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C1628
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$0 @ 0x1800C7CD1 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$1 @ 0x1800C7CDD (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$2 @ 0x1800C7CE9 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$3 @ 0x1800C7CF5 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$4 @ 0x1800C7D01 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_1_::dtor$5 @ 0x1800C7D0D (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$0 @ 0x1800CB00B (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ExclusiveLock::~ExclusiveLock(Microsoft::Diagnostics::ExclusiveLock *this)
{
  __int64 v1; // rdx
  int v2; // ecx

  v1 = *(_QWORD *)this;
  v2 = *(_DWORD *)(*(_QWORD *)this + 12LL);
  if ( v2 )
  {
    *(_DWORD *)(v1 + 12) = v2 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)(v1 + 8), 0);
    ReleaseSRWLockExclusive((PSRWLOCK)v1);
  }
}
