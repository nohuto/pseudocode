/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C003E2A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     NtfsEnchainNewMcbs @ 0x1C0021078 (NtfsEnchainNewMcbs.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     NtfsUnlockNtfsMcb @ 0x1C003EC20 (NtfsUnlockNtfsMcb.c)
 */

void __fastcall NtfsMcbCleanupLruQueue(__int64 a1)
{
  unsigned __int64 v1; // rbp
  unsigned __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r15
  __int64 v6; // rcx
  PVOID *i; // rbx
  PVOID *v8; // rsi
  __int64 *v9; // rdi
  __int64 v10; // rdx
  PVOID *v11; // rcx
  PVOID *v12; // rax
  void ***v13; // rdx
  void **v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-50h]
  __int64 v17; // [rsp+80h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v1 + 8) = a1;
  *(_QWORD *)(v1 + 24) = v1 + 64;
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v3 = v1 + 40;
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v3;
  v5 = IoSetActivityIdThread(v3);
  *(_QWORD *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v5;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq(v4, &WORKITEM_START, *(const GUID **)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20), a1, 6);
  NtfsEnchainNewMcbs();
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)(v1 + 24));
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    *(_QWORD *)v1 = i;
    if ( i == &NtfsMcbLruQueue || NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v8 = i;
    v9 = (__int64 *)i[3];
    v10 = *v9;
    if ( !*(_DWORD *)(*(_QWORD *)(*v9 + 272) + 4LL)
      && (!*(_QWORD *)(v10 + 16) || NtfsAcquirePagingResourceExclusive(v6, v10, 0)) )
    {
      if ( NtfsAcquireResourceExclusive(v6, *v9, 0) )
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
          *(_QWORD *)v1 = i;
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
        NtfsReleasePagingResourcePriv(v6, *v9);
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
  {
    LODWORD(v16) = 6;
    Template_pq(
      v6,
      &WORKITEM_COMPLETE,
      *(const GUID **)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
      a1,
      v16);
  }
  IoClearActivityIdThread(v5);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
