/*
 * XREFs of NtfsUninitializeNtfsMcb @ 0x1C000A1F0
 * Callers:
 *     NtfsMoveMcb @ 0x1C004500C (NtfsMoveMcb.c)
 *     NtfsDeleteScb @ 0x1C00C43C0 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C013B2A8 (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUninitializeNtfsMcb(__int64 a1)
{
  unsigned int i; // edi
  char *v3; // rsi
  PSLIST_ENTRY j; // r8
  void **v6; // rax
  _QWORD *v7; // rcx
  _DWORD *v8; // rcx
  PSLIST_ENTRY *v9; // rax

  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
    {
      v3 = *(char **)(32LL * i + *(_QWORD *)(a1 + 24) + 16);
      if ( v3 )
      {
        KeAcquireGuardedMutex(&NtfsMcbMutex);
        for ( j = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
              j;
              j = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue) )
        {
          v8 = (_DWORD *)*((_QWORD *)&j[1].Next + 1);
          if ( v8[2] != 1 || (*(_DWORD *)(*(_QWORD *)v8 + 496LL) & 0x400000) != 0 )
          {
            *((_QWORD *)&j->Next + 1) = 0LL;
          }
          else
          {
            j[1].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000320];
            v9 = (PSLIST_ENTRY *)qword_1C0083BA8;
            if ( *(PVOID **)qword_1C0083BA8 != &NtfsMcbLruQueue )
              __fastfail(3u);
            ++NtfsMcbCurrentLevel;
            j->Next = (_SLIST_ENTRY *)&NtfsMcbLruQueue;
            *((_QWORD *)&j->Next + 1) = v9;
            *v9 = j;
            qword_1C0083BA8 = (__int64)j;
          }
        }
        v6 = (void **)*((_QWORD *)v3 + 1);
        if ( v6 )
        {
          v7 = *(_QWORD **)v3;
          if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 || *v6 != v3 )
            __fastfail(3u);
          --NtfsMcbCurrentLevel;
          *v6 = v7;
          v7[1] = v6;
          *((_QWORD *)v3 + 1) = 0LL;
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
        FsRtlUninitializeBaseMcb((PBASE_MCB)(v3 + 40));
        if ( *(_DWORD *)(a1 + 16) > 1u )
          ExFreePoolWithTag(v3, 0);
      }
    }
    if ( *(_DWORD *)(a1 + 16) > 3u )
      ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return ExCleanupAutoExpandPushLock(a1 + 32);
}
