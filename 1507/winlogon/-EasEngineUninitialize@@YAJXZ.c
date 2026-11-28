/*
 * XREFs of ?EasEngineUninitialize@@YAJXZ @ 0x14000FFF8
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400102C0 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x140057014 (-DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z.c)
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
      if ( qword_140078B50 )
      {
        EncryptHandle::DestroyEncryptHandle(qword_140078B50);
        qword_140078B50 = 0LL;
      }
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
      &pPassword);
  }
  RtlReleaseResource(&g_lockObject);
  return v1;
}
