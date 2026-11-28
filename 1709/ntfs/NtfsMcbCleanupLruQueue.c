/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C0044CD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsEnchainNewMcbs @ 0x1C0015EF8 (NtfsEnchainNewMcbs.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     NtfsUnlockNtfsMcb @ 0x1C0045668 (NtfsUnlockNtfsMcb.c)
 */

void __fastcall NtfsMcbCleanupLruQueue(__int64 a1)
{
  __int64 v2; // rdx
  const GUID *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r15
  PVOID *i; // rbx
  __int64 v7; // rcx
  PVOID *v8; // rsi
  __int64 *v9; // rdi
  __int64 v10; // rdx
  BOOLEAN v11; // al
  PVOID *v12; // rcx
  PVOID *v13; // rax
  void ***v14; // rdx
  void **v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-248h]
  char *v18; // [rsp+30h] [rbp-238h] BYREF
  PVOID *v19; // [rsp+38h] [rbp-230h]
  __int64 v20; // [rsp+40h] [rbp-228h]
  __int64 v21; // [rsp+48h] [rbp-220h]
  const GUID *v22; // [rsp+50h] [rbp-218h]
  __int128 v23; // [rsp+58h] [rbp-210h] BYREF
  char v24; // [rsp+70h] [rbp-1F8h] BYREF

  v20 = a1;
  v18 = &v24;
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  if ( NtfsMcbWorkItemActivityId )
  {
    v23 = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v3 = (const GUID *)&v23;
  }
  else
  {
    v3 = 0LL;
  }
  v22 = v3;
  v5 = IoSetActivityIdThread(v3, v2);
  v21 = v5;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v4, &WORKITEM_START, v22, a1, 6);
  NtfsEnchainNewMcbs();
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v18);
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    v19 = i;
    if ( i == &NtfsMcbLruQueue )
      break;
    v7 = (unsigned int)NtfsMcbCurrentLevel;
    if ( NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v8 = i;
    v9 = (__int64 *)i[3];
    v10 = *v9;
    if ( !*(_DWORD *)(*(_QWORD *)(*v9 + 272) + 4LL)
      && (!*(_QWORD *)(v10 + 16) || NtfsAcquirePagingResourceExclusive((__int64)v18, v10, 0)) )
    {
      v11 = NtfsAcquireResourceExclusive(v7, *v9, 0);
      v12 = (PVOID *)*v9;
      if ( v11 )
      {
        if ( ((_DWORD)v12[62] & 0x400000) != 0 )
        {
          v13 = (PVOID *)i[1];
          if ( v13 )
          {
            v12 = (PVOID *)*i;
            if ( *((PVOID **)*i + 1) != i || *v13 != i )
              __fastfail(3u);
            *v13 = v12;
            v12[1] = v13;
            i[1] = 0LL;
            --NtfsMcbCurrentLevel;
          }
        }
        else if ( !*((_DWORD *)v12[34] + 1) )
        {
          v14 = (void ***)(i + 1);
          i = (PVOID *)i[1];
          v19 = i;
          *((_QWORD *)v8[4] + 2) = 0LL;
          v15 = *v14;
          if ( *v14 )
          {
            v16 = *v8;
            if ( *((PVOID **)*v8 + 1) != v8 || *v15 != v8 )
              __fastfail(3u);
            *v15 = v16;
            v16[1] = v15;
            *v14 = 0LL;
            --NtfsMcbCurrentLevel;
          }
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v8 + 5));
          if ( *((_DWORD *)v9 + 4) != 1 )
            ExFreePoolWithTag(v8, 0);
        }
        NtfsUnlockNtfsMcb(v12, v9);
      }
      else if ( v12[2] )
      {
        if ( *(_WORD *)v12 != 1794 )
          v12 = (PVOID *)v12[21];
        ExReleaseResourceLite((PERESOURCE)v12[13]);
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v17) = 6;
    McTemplateK0pq((unsigned int)NtfsMcbCurrentLevel, &WORKITEM_COMPLETE, v22, a1, v17);
  }
  IoClearActivityIdThread(v5);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
