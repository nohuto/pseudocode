/*
 * XREFs of ??1NonRecursiveSharedLock@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C94D8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings_::_1_::dtor$0 @ 0x18008F430 (_Microsoft--Diagnostics--CScenarioManager--GetTriggerSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::SerializeTriggerSettings_::_1_::dtor$0 @ 0x18010EBD5 (_Microsoft--Diagnostics--CScenarioManager--SerializeTriggerSettings_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::NonRecursiveSharedLock::~NonRecursiveSharedLock(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rdi
  int Ptr; // ebx

  v1 = *this;
  Ptr = (int)(*this)[1].Ptr;
  if ( Ptr != GetCurrentThreadId() )
    ReleaseSRWLockShared(v1);
}
