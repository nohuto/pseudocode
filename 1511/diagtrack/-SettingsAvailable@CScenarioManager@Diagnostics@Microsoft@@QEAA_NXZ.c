/*
 * XREFs of ?SettingsAvailable@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007234
 * Callers:
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180007754 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800BA450 (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::CScenarioManager::SettingsAvailable(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  char *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  int v5; // ecx
  bool v6; // di
  int v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 376;
  _m_prefetchw((char *)this + 384);
  v3 = *((_DWORD *)this + 96);
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 96, v3, v3);
  }
  while ( v4 != v3 );
  if ( v3 == GetCurrentThreadId() )
  {
    v8 = *((_DWORD *)v2 + 3);
    if ( v8 == -1 )
      Microsoft::Diagnostics::Utils::FailFast(-1073741794, (unsigned __int64)v2, retaddr);
    else
      *((_DWORD *)v2 + 3) = v8 + 1;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)v2);
    _InterlockedExchange((volatile __int32 *)v2 + 2, GetCurrentThreadId());
  }
  v5 = *((_DWORD *)v2 + 3);
  v6 = *((_QWORD *)this + 50) != 0LL;
  if ( v5 )
  {
    *((_DWORD *)v2 + 3) = v5 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)v2 + 2, 0);
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
  }
  return v6;
}
