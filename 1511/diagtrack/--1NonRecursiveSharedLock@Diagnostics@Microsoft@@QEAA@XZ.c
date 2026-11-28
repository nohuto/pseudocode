/*
 * XREFs of ??1NonRecursiveSharedLock@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C0344
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings_::_1_::dtor$5 @ 0x180094094 (_Microsoft--Diagnostics--CScenarioManager--GetTriggerSettings_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::NonRecursiveSharedLock::~NonRecursiveSharedLock(
        Microsoft::Diagnostics::NonRecursiveSharedLock *this)
{
  __int64 v1; // rdi
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  v1 = *(_QWORD *)this;
  _m_prefetchw((const void *)(*(_QWORD *)this + 8LL));
  v2 = *(_DWORD *)(v1 + 8);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 8), v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 != GetCurrentThreadId() )
    ReleaseSRWLockShared((PSRWLOCK)v1);
}
