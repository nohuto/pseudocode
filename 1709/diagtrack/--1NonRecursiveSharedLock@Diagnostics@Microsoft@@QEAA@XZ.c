/*
 * XREFs of ??1NonRecursiveSharedLock@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C1648
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings_::_1_::dtor$0 @ 0x1800C579D (_Microsoft--Diagnostics--ScenarioManager--GetTriggerSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings_::_1_::dtor$0 @ 0x1800CA474 (_Microsoft--Diagnostics--ScenarioManager--SerializeTriggerSettings_--_1_--dtor$0.c)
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
