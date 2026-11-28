/*
 * XREFs of ??1ExclusiveLock@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C031C
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::NotifySettingUpdate_::_1_::dtor$0 @ 0x18008E1E3 (_Microsoft--Diagnostics--CScenarioManager--NotifySettingUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$0 @ 0x180090E04 (_Microsoft--Diagnostics--CScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$0 @ 0x18009223C (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$1 @ 0x180092248 (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$2 @ 0x180092254 (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$3 @ 0x180092260 (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ClearRules_::_1_::dtor$0 @ 0x1800976BA (_Microsoft--Diagnostics--CScenarioManager--ClearRules_--_1_--dtor$0.c)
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
