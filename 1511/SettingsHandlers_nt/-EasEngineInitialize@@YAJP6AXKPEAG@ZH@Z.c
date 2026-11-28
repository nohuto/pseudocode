/*
 * XREFs of ?EasEngineInitialize@@YAJP6AXKPEAG@ZH@Z @ 0x180227F68
 * Callers:
 *     ?GetEASPolicyDeviceLockTimeoutValue@@YAKXZ @ 0x18020B294 (-GetEASPolicyDeviceLockTimeoutValue@@YAKXZ.c)
 *     ?GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z @ 0x18020B318 (-GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EasEngineInitialize(void (*a1)(unsigned int, unsigned __int16 *))
{
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = 0LL;
    RtlInitializeResource(&g_EvalLock);
    g_bProvInitialized = 0;
    dword_1803A78AC = 0;
    dword_1803A78B0 = 0;
    qword_1803A78B8 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
