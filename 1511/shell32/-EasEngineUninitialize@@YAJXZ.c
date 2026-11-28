/*
 * XREFs of ?EasEngineUninitialize@@YAJXZ @ 0x18058A768
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18030E380 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DestroyProviderData@@YAXXZ @ 0x18058A698 (-DestroyProviderData@@YAXXZ.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x18058ABC4 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 EasEngineUninitialize(void)
{
  unsigned int v0; // eax
  unsigned int v1; // ebx

  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  v0 = g_dwRefCount;
  v1 = 0;
  if ( g_dwRefCount )
  {
    --g_dwRefCount;
    if ( v0 == 1 )
    {
      g_bInitialized = 0;
      if ( g_Uninitialize )
      {
        ((void (*)(void))g_Uninitialize)();
        g_Uninitialize = 0LL;
      }
      RtlDeleteResource(&g_EvalLock);
      DestroyProviderData();
      g_bProvInitialized = 0;
      g_pFnLog = 0LL;
    }
  }
  else
  {
    v1 = -2147483611;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      2147483685LL,
      L"ds\\security\\eas\\policyengine\\initialize.cpp",
      107,
      L"Extra EasEngineUninitialize call",
      &pvParam);
  }
  RtlReleaseResource(&g_lockObject);
  return v1;
}
