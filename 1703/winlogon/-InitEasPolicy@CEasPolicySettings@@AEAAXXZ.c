/*
 * XREFs of ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x1400095D8
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x1400094BC (GetMaxDevicePasswordFailedAttempts.c)
 * Callees:
 *     <none>
 */

void __fastcall CEasPolicySettings::InitEasPolicy(CEasPolicySettings *this)
{
  if ( !CEasPolicySettings::EasPolicySettings && !dword_14009720C )
  {
    EnterCriticalSection(&CriticalSection);
    if ( !CEasPolicySettings::EasPolicySettings && !dword_14009720C )
    {
      RtlAcquireResourceExclusive(&g_lockObject, 1u);
      ++g_dwRefCount;
      if ( !g_bInitialized )
      {
        g_pFnLog = (void (*)(unsigned int, unsigned __int16 *))EasEngineLogFunction;
        RtlInitializeResource(&g_EvalLock);
        dword_140097054 = 0;
        dword_140097058 = 0;
        qword_140097060 = 0LL;
        gProvData = 1;
        g_bInitialized = 1;
      }
      RtlReleaseResource(&g_lockObject);
      CEasPolicySettings::EasPolicySettings = 1;
    }
    LeaveCriticalSection(&CriticalSection);
  }
}
