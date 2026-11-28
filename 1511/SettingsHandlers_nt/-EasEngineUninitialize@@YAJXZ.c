/*
 * XREFs of ?EasEngineUninitialize@@YAJXZ @ 0x180227FEC
 * Callers:
 *     ?GetEASPolicyDeviceLockTimeoutValue@@YAKXZ @ 0x18020B294 (-GetEASPolicyDeviceLockTimeoutValue@@YAKXZ.c)
 *     ?GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z @ 0x18020B318 (-GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?DestroyProviderData@@YAXXZ @ 0x180227F1C (-DestroyProviderData@@YAXXZ.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1802284A0 (-DbgPrintfW@@YAXKPEBGZZ.c)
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
        g_Uninitialize();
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
      &pszDefault);
  }
  RtlReleaseResource(&g_lockObject);
  return v1;
}
