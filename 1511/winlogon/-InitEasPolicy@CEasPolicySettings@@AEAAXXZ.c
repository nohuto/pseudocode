/*
 * XREFs of ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x140025DC8
 * Callers:
 *     sub_140007450 @ 0x140007450 (sub_140007450.c)
 * Callees:
 *     <none>
 */

void __fastcall CEasPolicySettings::InitEasPolicy(CEasPolicySettings *this)
{
  if ( !CEasPolicySettings::EasPolicySettings && !dword_140079B84 )
  {
    EnterCriticalSection(&CriticalSection);
    if ( !CEasPolicySettings::EasPolicySettings && !dword_140079B84 )
    {
      RtlAcquireResourceExclusive(&g_lockObject, 1u);
      ++g_dwRefCount;
      if ( !g_bInitialized )
      {
        g_pFnLog = (void (*)(unsigned int, unsigned __int16 *))EasEngineLogFunction;
        RtlInitializeResource(&g_EvalLock);
        g_bProvInitialized = 0;
        dword_140079B04 = 0;
        dword_140079B08 = 0;
        qword_140079B10 = 0LL;
        gProvData = 1;
        g_bInitialized = 1;
      }
      RtlReleaseResource(&g_lockObject);
      CEasPolicySettings::EasPolicySettings = 1;
    }
    LeaveCriticalSection(&CriticalSection);
  }
}
