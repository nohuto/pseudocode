/*
 * XREFs of ??1ExclusiveLock@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C94B8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$0 @ 0x18008F842 (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$1 @ 0x18008F84E (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$2 @ 0x18008F85A (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$3 @ 0x18008F866 (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ReceiveSetting_::_1_::dtor$4 @ 0x18008F872 (_Microsoft--Diagnostics--CScenarioManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$0_0 @ 0x18008F87E (_Microsoft--Diagnostics--CScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$0_0.c)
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
