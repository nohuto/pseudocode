/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C003D6B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsEnchainNewMcbs @ 0x1C0022410 (NtfsEnchainNewMcbs.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     NtfsUnlockNtfsMcb @ 0x1C003E01C (NtfsUnlockNtfsMcb.c)
 */

void NtfsMcbCleanupLruQueue()
{
  unsigned __int64 v0; // rbp
  unsigned __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // r9
  PVOID *i; // rbx
  PVOID *v8; // rsi
  __int64 *v9; // rdi
  __int64 v10; // rdx
  PVOID *v11; // rcx
  PVOID *v12; // rax
  void ***v13; // rdx
  void **v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+40h] [rbp-50h]
  __int64 v17; // [rsp+90h] [rbp+0h] BYREF

  v0 = (unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = ((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                    + 48;
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v1 = v0 + 32;
  }
  else
  {
    v1 = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v1;
  v4 = IoSetActivityIdThread(v1);
  *(_QWORD *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v16) = 6;
    Template_pq(v2, &WORKITEM_START, *(const GUID **)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18), v3, v16);
  }
  NtfsEnchainNewMcbs();
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)(v0 + 8));
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    *(_QWORD *)v0 = i;
    if ( i == &NtfsMcbLruQueue || NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v8 = i;
    v9 = (__int64 *)i[3];
    v10 = *v9;
    if ( !*(_DWORD *)(*(_QWORD *)(*v9 + 272) + 4LL)
      && (!*(_QWORD *)(v10 + 16) || NtfsAcquirePagingResourceExclusive(v5, v10, 0)) )
    {
      if ( NtfsAcquireResourceExclusive(v5, *v9, 0) )
      {
        v11 = (PVOID *)*v9;
        if ( (*(_DWORD *)(*v9 + 496) & 0x400000) != 0 )
        {
          v12 = (PVOID *)i[1];
          if ( v12 )
          {
            v11 = (PVOID *)*i;
            if ( *((PVOID **)*i + 1) != i || *v12 != i )
              __fastfail(3u);
            *v12 = v11;
            v11[1] = v12;
            i[1] = 0LL;
            --NtfsMcbCurrentLevel;
          }
        }
        else if ( !*((_DWORD *)v11[34] + 1) )
        {
          v13 = (void ***)(i + 1);
          i = (PVOID *)i[1];
          *(_QWORD *)v0 = i;
          *((_QWORD *)v8[4] + 2) = 0LL;
          v14 = *v13;
          if ( *v13 )
          {
            v15 = *v8;
            if ( *((PVOID **)*v8 + 1) != v8 || *v14 != v8 )
              __fastfail(3u);
            *v14 = v15;
            v15[1] = v14;
            *v13 = 0LL;
            --NtfsMcbCurrentLevel;
          }
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v8 + 5));
          if ( *((_DWORD *)v9 + 4) != 1 )
            ExFreePoolWithTag(v8, 0);
        }
        NtfsUnlockNtfsMcb(v11, v9);
      }
      else if ( *(_QWORD *)(*v9 + 16) )
      {
        NtfsReleasePagingResourcePriv(v5, *v9);
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v16) = 6;
    Template_pq(
      v5,
      &WORKITEM_COMPLETE,
      *(const GUID **)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
      v6,
      v16);
  }
  IoClearActivityIdThread(v4);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
