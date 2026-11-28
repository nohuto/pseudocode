/*
 * XREFs of ?EasEngineInitialize@@YAJP6AXKPEAG@ZH@Z @ 0x18058A6E4
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18030E380 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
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
    dword_18070E1A4 = 0;
    dword_18070E1A8 = 0;
    qword_18070E1B0 = 0LL;
    gProvData = 1;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  return 0LL;
}
