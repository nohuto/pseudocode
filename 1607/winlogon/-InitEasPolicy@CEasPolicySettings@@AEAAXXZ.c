/*
 * XREFs of ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x1400279B4
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x14001AB40 (GetMaxDevicePasswordFailedAttempts.c)
 * Callees:
 *     <none>
 */

void __fastcall CEasPolicySettings::InitEasPolicy(CEasPolicySettings *this)
{
  if ( !CEasPolicySettings::EasPolicySettings && !dword_14008FE7C )
  {
    EnterCriticalSection(&CriticalSection);
    if ( !CEasPolicySettings::EasPolicySettings && !dword_14008FE7C )
    {
      RtlAcquireResourceExclusive(&g_lockObject, 1u);
      ++g_dwRefCount;
      if ( !g_bInitialized )
      {
        g_pFnLog = (void (*)(unsigned int, unsigned __int16 *))EasEngineLogFunction;
        RtlInitializeResource(&g_EvalLock);
        dword_14008FE64 = 0;
        dword_14008FE68 = 0;
        qword_14008FE70 = 0LL;
        gProvData = 1;
        g_bInitialized = 1;
      }
      RtlReleaseResource(&g_lockObject);
      CEasPolicySettings::EasPolicySettings = 1;
    }
    LeaveCriticalSection(&CriticalSection);
  }
}
