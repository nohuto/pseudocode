/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C0040760
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsEnchainNewMcbs @ 0x1C00080D8 (NtfsEnchainNewMcbs.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     NtfsUnlockNtfsMcb @ 0x1C00410F4 (NtfsUnlockNtfsMcb.c)
 */

void __fastcall NtfsMcbCleanupLruQueue(void *a1)
{
  const GUID *v2; // rcx
  __int64 v3; // rcx
  void *v4; // r15
  __int64 v5; // rcx
  PVOID *i; // rbx
  PVOID *v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rdx
  BOOLEAN v10; // al
  __int64 *v11; // rax
  void ***v12; // rdx
  void **v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-248h]
  void *v16[3]; // [rsp+38h] [rbp-230h] BYREF
  const GUID *v17; // [rsp+50h] [rbp-218h]
  __int128 v18; // [rsp+58h] [rbp-210h] BYREF
  char v19; // [rsp+70h] [rbp-1F8h] BYREF

  v16[1] = a1;
  v16[0] = &v19;
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  if ( NtfsMcbWorkItemActivityId )
  {
    v18 = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v2 = (const GUID *)&v18;
  }
  else
  {
    v2 = 0LL;
  }
  v17 = v2;
  v4 = (void *)IoSetActivityIdThread(v2);
  v16[2] = v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    Template_pq(v3, &WORKITEM_START, v17, a1, 6);
  NtfsEnchainNewMcbs();
  NtfsInitializeIrpContext(0LL, 1, 1, v16);
  for ( i = (PVOID *)NtfsMcbLruQueue;
        i != &NtfsMcbLruQueue && NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
        i = (PVOID *)*i )
  {
    v7 = i;
    v8 = (__int64 *)i[3];
    v9 = *v8;
    if ( !*(_DWORD *)(*(_QWORD *)(*v8 + 272) + 4LL)
      && (!*(_QWORD *)(v9 + 16) || NtfsAcquirePagingResourceExclusive(v5, v9, 0)) )
    {
      v10 = NtfsAcquireResourceExclusive(v5, *v8, 0);
      v5 = *v8;
      if ( v10 )
      {
        if ( (*(_DWORD *)(v5 + 496) & 0x400000) != 0 )
        {
          v11 = (__int64 *)i[1];
          if ( v11 )
          {
            v5 = (__int64)*i;
            if ( *((PVOID **)*i + 1) != i || (PVOID *)*v11 != i )
              __fastfail(3u);
            *v11 = v5;
            *(_QWORD *)(v5 + 8) = v11;
            i[1] = 0LL;
            --NtfsMcbCurrentLevel;
          }
        }
        else if ( !*(_DWORD *)(*(_QWORD *)(v5 + 272) + 4LL) )
        {
          v12 = (void ***)(i + 1);
          i = (PVOID *)i[1];
          *((_QWORD *)v7[4] + 2) = 0LL;
          v13 = *v12;
          if ( *v12 )
          {
            v14 = *v7;
            if ( *((PVOID **)*v7 + 1) != v7 || *v13 != v7 )
              __fastfail(3u);
            *v13 = v14;
            v14[1] = v13;
            *v12 = 0LL;
            --NtfsMcbCurrentLevel;
          }
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v7 + 5));
          if ( *((_DWORD *)v8 + 4) != 1 )
            ExFreePoolWithTag(v7, 0);
        }
        NtfsUnlockNtfsMcb(v5, v8);
      }
      else if ( *(_QWORD *)(v5 + 16) )
      {
        if ( *(_WORD *)v5 != 1794 )
          v5 = *(_QWORD *)(v5 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v5 + 104));
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v15) = 6;
    Template_pq(v5, &WORKITEM_COMPLETE, v17, a1, v15);
  }
  IoClearActivityIdThread(v4);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
