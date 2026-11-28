/*
 * XREFs of EQoSInitializePolicyGlobals @ 0x1C020D51C
 * Callers:
 *     EQoSStartModules @ 0x1C020D288 (EQoSStartModules.c)
 * Callees:
 *     EQoSCreatePolicyOwner @ 0x1C00AE6BC (EQoSCreatePolicyOwner.c)
 *     WPP_SF__guid_d @ 0x1C014A50C (WPP_SF__guid_d.c)
 *     EQoSCheckNLAUsageOverride @ 0x1C01DEDA0 (EQoSCheckNLAUsageOverride.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C01E1080 (EQoSCleanupPolicyGlobals.c)
 */

__int64 EQoSInitializePolicyGlobals()
{
  __int64 v0; // rbx
  ULONG TimeIncrement; // eax
  unsigned int v2; // ebx
  int *i; // rsi
  int v4; // edi
  __int64 v5; // r8
  SIZE_T Size; // [rsp+20h] [rbp-28h]

  KeInitializeSpinLock(&EQoSpNotificationLock);
  KeInitializeSpinLock(&EQoSAppNameCacheListLock);
  dword_1C01BB218 = 0;
  KeInitializeSpinLock(&EQoSPolicyTableListLock);
  dword_1C01BB248 = 0;
  KeInitializeSpinLock(&EQoSPolicyOwnerCacheListLock);
  dword_1C01BB268 = 0;
  qword_1C01BB208 = (__int64)&EQoSpPolicyOwnerCacheList;
  EQoSpPolicyOwnerCacheList = (__int64)&EQoSpPolicyOwnerCacheList;
  qword_1C01BB228 = (__int64)&EQoSpAppNameCacheList;
  EQoSpAppNameCacheList = (__int64)&EQoSpAppNameCacheList;
  qword_1C01BB258 = (__int64)&EQoSPolicyTableList;
  EQoSPolicyTableList = (__int64)&EQoSPolicyTableList;
  EQoSpNotificationWorkItemReference = 2;
  v0 = MEMORY[0xFFFFF78000000320];
  TimeIncrement = KeQueryTimeIncrement();
  EQoSpLastMinBwConflictCheckpoint = v0 - ((unsigned __int64)TimeIncrement + 0xC92A69BFFFLL) / TimeIncrement;
  ExInitializeNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, 0LL, 0LL, 0x200u, 0x28uLL, 0x75515145u, 0);
  EQoSCheckNLAUsageOverride();
  v2 = 0;
  for ( i = (int *)&unk_1C018BBE0; ; i += 5 )
  {
    v4 = EQoSCreatePolicyOwner(
           (__int128 *)((char *)&EQoSpWellKnownPolicyOwnerInformation + 20 * v2),
           0LL,
           *i,
           &EQoSWellKnownPolicyOwners[v2]);
    if ( v4 < 0 )
      break;
    if ( ++v2 >= 3 )
      return 0LL;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    LODWORD(Size) = v4;
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      5LL * v2,
      v5,
      (__int64)&EQoSpWellKnownPolicyOwnerInformation + 20 * v2,
      Size);
  }
  EQoSCleanupPolicyGlobals();
  return (unsigned int)v4;
}
