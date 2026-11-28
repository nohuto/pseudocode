/*
 * XREFs of ??1NonRecursiveSharedLock@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C65C
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings_::_1_::dtor$5 @ 0x180058372 (_Microsoft--Diagnostics--CScenarioManager--GetTriggerSettings_--_1_--dtor$5.c)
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
