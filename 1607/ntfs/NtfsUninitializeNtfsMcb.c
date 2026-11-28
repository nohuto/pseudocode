/*
 * XREFs of NtfsUninitializeNtfsMcb @ 0x1C000C094
 * Callers:
 *     NtfsMoveMcb @ 0x1C003D9CC (NtfsMoveMcb.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0149B6C (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUninitializeNtfsMcb(__int64 a1)
{
  unsigned int i; // esi
  char *v3; // rdi
  PSLIST_ENTRY v5; // rax
  _QWORD *p_Next; // r8
  void **v7; // rax
  _QWORD *v8; // rcx
  _DWORD *v9; // rcx
  _QWORD *v10; // rax

  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
    {
      v3 = *(char **)(32LL * i + *(_QWORD *)(a1 + 24) + 16);
      if ( v3 )
      {
        KeAcquireGuardedMutex(&NtfsMcbMutex);
        while ( 1 )
        {
          v5 = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
          p_Next = &v5->Next;
          if ( !v5 )
            break;
          v9 = (_DWORD *)*((_QWORD *)&v5[1].Next + 1);
          if ( v9[2] != 1 || (*(_DWORD *)(*(_QWORD *)v9 + 496LL) & 0x400000) != 0 )
          {
            *((_QWORD *)&v5->Next + 1) = 0LL;
          }
          else
          {
            v5[1].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000320];
            v10 = (_QWORD *)qword_1C0079628;
            if ( *(PVOID **)qword_1C0079628 != &NtfsMcbLruQueue )
              __fastfail(3u);
            ++NtfsMcbCurrentLevel;
            *p_Next = &NtfsMcbLruQueue;
            p_Next[1] = v10;
            *v10 = p_Next;
            qword_1C0079628 = (__int64)p_Next;
          }
        }
        v7 = (void **)*((_QWORD *)v3 + 1);
        if ( v7 )
        {
          v8 = *(_QWORD **)v3;
          if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 || *v7 != v3 )
            __fastfail(3u);
          *v7 = v8;
          v8[1] = v7;
          *((_QWORD *)v3 + 1) = 0LL;
          --NtfsMcbCurrentLevel;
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
