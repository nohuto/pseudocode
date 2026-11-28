/*
 * XREFs of EasEngineUninitialize @ 0x1805621D4
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803236A0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x18056263C (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 EasEngineUninitialize()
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
        g_Uninitialize();
        g_Uninitialize = 0LL;
      }
      RtlDeleteResource(&g_EvalLock);
      if ( qword_1806BFDC0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1806BFDC0 + 80LL))(qword_1806BFDC0, 1LL);
        qword_1806BFDC0 = 0LL;
      }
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
      116,
      L"Extra EasEngineUninitialize call",
      &pszPath);
  }
  RtlReleaseResource(&g_lockObject);
  return v1;
}
