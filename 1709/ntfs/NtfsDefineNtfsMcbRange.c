/*
 * XREFs of NtfsDefineNtfsMcbRange @ 0x1C0015690
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0015EF8 (NtfsEnchainNewMcbs.c)
 *     NtfsInsertNewRange @ 0x1C00285EC (NtfsInsertNewRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 */

char __fastcall NtfsDefineNtfsMcbRange(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // al
  unsigned int v8; // ecx
  __int64 v9; // r9
  unsigned int v10; // edx
  unsigned int v11; // r15d
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // r14d
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  unsigned int v20; // r13d
  BOOLEAN v21; // r13
  __int64 v22; // rax
  char *v23; // rsi
  void **v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // r9
  _QWORD *v27; // rax
  _QWORD *v28; // r12
  _QWORD *v29; // rbx
  __int64 v30; // rsi
  BOOLEAN NextBaseMcbEntry; // al
  __int64 v32; // rcx
  unsigned int v33; // ebx
  __int64 v34; // rcx
  __int64 v35; // rax
  char *v36; // rsi
  void **v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rax
  char v42; // [rsp+41h] [rbp-77h]
  ULONG Index; // [rsp+44h] [rbp-74h] BYREF
  unsigned int v44; // [rsp+48h] [rbp-70h]
  LONGLONG Vbn; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v46; // [rsp+58h] [rbp-60h]
  unsigned int v47; // [rsp+5Ch] [rbp-5Ch]
  unsigned int v48; // [rsp+60h] [rbp-58h]
  unsigned int v49; // [rsp+64h] [rbp-54h]
  unsigned int v50; // [rsp+68h] [rbp-50h]
  unsigned int v51; // [rsp+6Ch] [rbp-4Ch]
  __int64 v52; // [rsp+70h] [rbp-48h]
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-40h] BYREF
  LONGLONG Lbn[2]; // [rsp+80h] [rbp-38h] BYREF

  v4 = a4;
  v42 = 1;
  if ( !a4 )
  {
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
    v4 = 0;
  }
  if ( *(_DWORD *)(a1 + 8) == 1 && a3 >= a2 )
  {
    v8 = 0;
    v47 = 0;
    v9 = *(unsigned int *)(a1 + 12);
    v10 = v9 - 1;
    v46 = v9 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v11 = (v10 + v8) >> 1;
        v12 = *(_QWORD *)(a1 + 24);
        v13 = 32LL * v11;
        if ( *(_QWORD *)(v13 + v12) <= a2 || !v11 )
          break;
        v10 = v11 - 1;
        v46 = v11 - 1;
      }
      if ( *(_QWORD *)(v13 + v12 + 8) >= a2 || v11 == (_DWORD)v9 - 1 )
        break;
      v8 = v11 + 1;
      v47 = v11 + 1;
    }
    v50 = (v10 + v8) >> 1;
    v14 = 0;
    v49 = 0;
    v15 = v9 - 1;
    v48 = v9 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v16 = (v15 + v14) >> 1;
        v17 = 32LL * v16;
        if ( *(_QWORD *)(v17 + v12) <= a3 || !v16 )
          break;
        v15 = v16 - 1;
        v48 = v16 - 1;
      }
      v18 = *(_QWORD *)(v17 + v12 + 8);
      if ( v18 >= a3 || v16 == (_DWORD)v9 - 1 )
        break;
      v14 = v16 + 1;
      v49 = v16 + 1;
    }
    v44 = (v15 + v14) >> 1;
    v19 = 32LL * v16;
    v20 = v16 + 1;
    if ( v16 + 1 == (_DWORD)v9 && a2 == *(_QWORD *)(v19 + v12) && v18 <= a3 )
    {
      *(_QWORD *)(v19 + v12 + 8) = a3;
    }
    else
    {
      if ( a2 <= v18 )
      {
        if ( a3 >= v18 || (unsigned __int8)NtfsInsertNewRange(a1, a3 + 1, v16, 0LL) )
        {
          v27 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v11);
          v52 = v27[2];
          if ( *v27 >= a2 )
          {
            v28 = v27;
          }
          else
          {
            if ( !(unsigned __int8)NtfsInsertNewRange(a1, a2, v11, 0LL) )
            {
              v21 = 0;
              goto LABEL_74;
            }
            v50 = ++v11;
            v28 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v11);
            v52 = v28[2];
            ++v16;
            v44 = v20;
          }
          while ( v11 != v16 )
          {
            v29 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * (v11 + 1));
            v30 = v29[2];
            if ( v30 )
            {
              Vbn = 0LL;
              NextBaseMcbEntry = FsRtlLookupBaseMcbEntry(
                                   (PBASE_MCB)(v30 + 40),
                                   0LL,
                                   Lbn,
                                   &SectorCountFromLbn,
                                   0LL,
                                   0LL,
                                   &Index);
            }
            else
            {
              NextBaseMcbEntry = 0;
            }
            v32 = v52;
            if ( v52 )
            {
              while ( NextBaseMcbEntry )
              {
                if ( Lbn[0] != -1 )
                {
                  v21 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v32 + 40), Vbn + *v29 - *v28, Lbn[0], SectorCountFromLbn);
                  v42 = v21;
                  if ( !v21 )
                    goto LABEL_74;
                }
                NextBaseMcbEntry = FsRtlGetNextBaseMcbEntry(
                                     (PBASE_MCB)(v30 + 40),
                                     ++Index,
                                     &Vbn,
                                     Lbn,
                                     &SectorCountFromLbn);
                v32 = v52;
              }
              v28[1] = v29[1];
            }
            v33 = v11 + 1;
            v34 = 32LL * (v11 + 1);
            v35 = *(_QWORD *)(a1 + 24);
            v36 = *(char **)(v34 + v35 + 16);
            *(_QWORD *)(v34 + v35 + 16) = 0LL;
            if ( v36 )
            {
              KeAcquireGuardedMutex(&NtfsMcbMutex);
              NtfsEnchainNewMcbs();
              v37 = (void **)*((_QWORD *)v36 + 1);
              if ( v37 )
              {
                v38 = *(_QWORD **)v36;
                if ( *(char **)(*(_QWORD *)v36 + 8LL) != v36 || *v37 != v36 )
                  __fastfail(3u);
                *v37 = v38;
                v38[1] = v37;
                *((_QWORD *)v36 + 1) = 0LL;
                --NtfsMcbCurrentLevel;
              }
              KeReleaseGuardedMutex(&NtfsMcbMutex);
              FsRtlUninitializeBaseMcb((PBASE_MCB)(v36 + 40));
              if ( *(_DWORD *)(a1 + 16) != 1 )
                ExFreePoolWithTag(v36, 0);
            }
            memmove(v28 + 4, v28 + 8, 32LL * (--*(_DWORD *)(a1 + 12) - v11 - 1));
            while ( 1 )
            {
              v51 = v33;
              if ( v33 >= *(_DWORD *)(a1 + 12) )
                break;
              v39 = *(_QWORD *)(a1 + 24) + 32LL * v33;
              v40 = *(_QWORD *)(v39 + 16);
              if ( v40 )
                *(_QWORD *)(v40 + 32) = v39;
              ++v33;
            }
            v44 = --v16;
          }
          v21 = v42;
          goto LABEL_74;
        }
        v21 = 0;
LABEL_74:
        if ( !a4 )
          ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL, v12);
        return v21;
      }
      *(_QWORD *)(v19 + v12 + 8) = a3;
      if ( v18 == -1 )
      {
        if ( *(_QWORD *)(v19 + v12 + 16) )
        {
          v22 = *(_QWORD *)(a1 + 24);
          v23 = *(char **)(v19 + v22 + 16);
          *(_QWORD *)(v19 + v22 + 16) = 0LL;
          if ( v23 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            v24 = (void **)*((_QWORD *)v23 + 1);
            if ( v24 )
            {
              v25 = *(_QWORD **)v23;
              if ( *(char **)(*(_QWORD *)v23 + 8LL) != v23 || *v24 != v23 )
                __fastfail(3u);
              *v24 = v25;
              v25[1] = v24;
              *((_QWORD *)v23 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v23 + 40));
            if ( *(_DWORD *)(a1 + 16) != 1 )
              ExFreePoolWithTag(v23, 0);
          }
        }
      }
      LOBYTE(v9) = 1;
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, a2, v16, v9) )
      {
        v21 = 0;
        goto LABEL_74;
      }
      if ( v18 + 1 < a2 && v18 != -1 )
      {
        LOBYTE(v26) = 1;
        if ( !(unsigned __int8)NtfsInsertNewRange(a1, v18 + 1, v11, v26) )
        {
          v21 = 0;
          goto LABEL_74;
        }
      }
    }
    v21 = 1;
    goto LABEL_74;
  }
  if ( !v4 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL, a3);
  return 1;
}
