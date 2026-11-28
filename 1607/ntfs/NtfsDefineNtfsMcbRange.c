/*
 * XREFs of NtfsDefineNtfsMcbRange @ 0x1C000FD34
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsMergeFileRecords2 @ 0x1C0117E68 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C0021F28 (NtfsInsertNewRange.c)
 *     NtfsEnchainNewMcbs @ 0x1C0022410 (NtfsEnchainNewMcbs.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 */

char __fastcall NtfsDefineNtfsMcbRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r13
  BOOLEAN v8; // r15
  unsigned int v9; // eax
  int v10; // ecx
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // eax
  int v15; // ecx
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r13
  __int64 v21; // rax
  char *v22; // r14
  void **v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // r9
  _QWORD *v26; // r14
  _QWORD *v27; // r12
  __int64 v28; // r13
  BOOLEAN NextBaseMcbEntry; // al
  __int64 v30; // rcx
  unsigned int v31; // r13d
  __int64 v32; // rcx
  __int64 v33; // rax
  char *v34; // r12
  void **v35; // rax
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rax
  ULONG Index; // [rsp+44h] [rbp-74h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-70h]
  int v42; // [rsp+4Ch] [rbp-6Ch]
  unsigned int v43; // [rsp+50h] [rbp-68h]
  int v44; // [rsp+54h] [rbp-64h]
  unsigned int v45; // [rsp+58h] [rbp-60h]
  unsigned int v46; // [rsp+5Ch] [rbp-5Ch]
  unsigned int v47; // [rsp+60h] [rbp-58h]
  __int64 v48; // [rsp+68h] [rbp-50h]
  LONGLONG SectorCountFromLbn; // [rsp+70h] [rbp-48h] BYREF
  LONGLONG Lbn; // [rsp+78h] [rbp-40h] BYREF
  LONGLONG Vbn[2]; // [rsp+80h] [rbp-38h] BYREF
  char v52; // [rsp+D8h] [rbp+20h]

  v52 = a4;
  v4 = a4;
  v8 = 1;
  if ( !(_BYTE)a4 )
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( *(_DWORD *)(a1 + 8) == 1 && a3 >= a2 )
  {
    v9 = 0;
    v43 = 0;
    v10 = *(_DWORD *)(a1 + 12) - 1;
    v42 = v10;
    while ( 1 )
    {
      while ( 1 )
      {
        v11 = (v10 + v9) >> 1;
        v12 = 32LL * v11;
        v13 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)(v12 + v13) <= a2 || !v11 )
          break;
        v10 = v11 - 1;
        v42 = v11 - 1;
      }
      if ( *(_QWORD *)(v12 + v13 + 8) >= a2 || v11 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v9 = v11 + 1;
      v43 = v11 + 1;
    }
    v46 = (v10 + v9) >> 1;
    v14 = 0;
    v45 = 0;
    v15 = *(_DWORD *)(a1 + 12) - 1;
    v44 = v15;
    while ( 1 )
    {
      while ( 1 )
      {
        v16 = (v15 + v14) >> 1;
        v17 = 32LL * v16;
        v18 = *(_QWORD *)(a1 + 24);
        if ( *(_QWORD *)(v17 + v18) <= a3 || !v16 )
          break;
        v15 = v16 - 1;
        v44 = v16 - 1;
      }
      if ( *(_QWORD *)(v17 + v18 + 8) >= a3 || v16 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v14 = v16 + 1;
      v45 = v16 + 1;
    }
    v41 = (v15 + v14) >> 1;
    v19 = 32LL * v16;
    Index = v16 + 1;
    if ( v16 + 1 == *(_DWORD *)(a1 + 12) && a2 == *(_QWORD *)(v19 + v18) && *(_QWORD *)(v19 + v18 + 8) <= a3 )
    {
      *(_QWORD *)(v19 + v18 + 8) = a3;
LABEL_70:
      if ( !v4 )
        ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
      return v8;
    }
    v20 = *(_QWORD *)(v19 + v18 + 8);
    if ( a2 > v20 )
    {
      *(_QWORD *)(v19 + v18 + 8) = a3;
      if ( v20 == -1 )
      {
        if ( *(_QWORD *)(v19 + v18 + 16) )
        {
          v21 = *(_QWORD *)(a1 + 24);
          v22 = *(char **)(v21 + v19 + 16);
          *(_QWORD *)(v21 + v19 + 16) = 0LL;
          if ( v22 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            v23 = (void **)*((_QWORD *)v22 + 1);
            if ( v23 )
            {
              v24 = *(_QWORD **)v22;
              if ( *(char **)(*(_QWORD *)v22 + 8LL) != v22 || *v23 != v22 )
                __fastfail(3u);
              *v23 = v24;
              v24[1] = v23;
              *((_QWORD *)v22 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v22 + 40));
            if ( *(_DWORD *)(a1 + 16) != 1 )
              ExFreePoolWithTag(v22, 0);
          }
        }
      }
      LOBYTE(a4) = 1;
      if ( (unsigned __int8)NtfsInsertNewRange(a1, a2, v16, a4) )
      {
        if ( v20 + 1 >= a2 )
          goto LABEL_69;
        if ( v20 == -1 )
          goto LABEL_69;
        LOBYTE(v25) = 1;
        if ( (unsigned __int8)NtfsInsertNewRange(a1, v20 + 1, v11, v25) )
          goto LABEL_69;
      }
      goto LABEL_35;
    }
    if ( a3 >= v20 || (unsigned __int8)NtfsInsertNewRange(a1, a3 + 1, v16, 0LL) )
    {
      v26 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v11);
      v48 = v26[2];
      if ( *v26 >= a2 )
        goto LABEL_45;
      if ( (unsigned __int8)NtfsInsertNewRange(a1, a2, v11, 0LL) )
      {
        v46 = ++v11;
        v26 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v11);
        v48 = v26[2];
        v16 = Index;
        v41 = Index;
LABEL_45:
        while ( v11 != v16 )
        {
          v27 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * (v11 + 1));
          v28 = v27[2];
          if ( v28 )
          {
            Vbn[0] = 0LL;
            NextBaseMcbEntry = FsRtlLookupBaseMcbEntry(
                                 (PBASE_MCB)(v28 + 40),
                                 0LL,
                                 &Lbn,
                                 &SectorCountFromLbn,
                                 0LL,
                                 0LL,
                                 &Index);
          }
          else
          {
            NextBaseMcbEntry = 0;
          }
          v30 = v48;
          if ( v48 )
          {
            while ( NextBaseMcbEntry )
            {
              if ( Lbn != -1 )
              {
                v8 = FsRtlAddBaseMcbEntry((PBASE_MCB)(v30 + 40), Vbn[0] + *v27 - *v26, Lbn, SectorCountFromLbn);
                if ( !v8 )
                  goto LABEL_69;
              }
              NextBaseMcbEntry = FsRtlGetNextBaseMcbEntry(
                                   (PBASE_MCB)(v28 + 40),
                                   ++Index,
                                   Vbn,
                                   &Lbn,
                                   &SectorCountFromLbn);
              v30 = v48;
            }
            v26[1] = v27[1];
          }
          v31 = v11 + 1;
          v32 = 32LL * (v11 + 1);
          v33 = *(_QWORD *)(a1 + 24);
          v34 = *(char **)(v32 + v33 + 16);
          *(_QWORD *)(v32 + v33 + 16) = 0LL;
          if ( v34 )
          {
            KeAcquireGuardedMutex(&NtfsMcbMutex);
            NtfsEnchainNewMcbs();
            v35 = (void **)*((_QWORD *)v34 + 1);
            if ( v35 )
            {
              v36 = *(_QWORD **)v34;
              if ( *(char **)(*(_QWORD *)v34 + 8LL) != v34 || *v35 != v34 )
                __fastfail(3u);
              *v35 = v36;
              v36[1] = v35;
              *((_QWORD *)v34 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
            KeReleaseGuardedMutex(&NtfsMcbMutex);
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v34 + 40));
            if ( *(_DWORD *)(a1 + 16) != 1 )
              ExFreePoolWithTag(v34, 0);
          }
          memmove(v26 + 4, v26 + 8, 32LL * (--*(_DWORD *)(a1 + 12) - v11 - 1));
          while ( 1 )
          {
            v47 = v31;
            if ( v31 >= *(_DWORD *)(a1 + 12) )
              break;
            v37 = *(_QWORD *)(a1 + 24) + 32LL * v31;
            v38 = *(_QWORD *)(v37 + 16);
            if ( v38 )
              *(_QWORD *)(v38 + 32) = v37;
            ++v31;
          }
          v41 = --v16;
        }
        goto LABEL_69;
      }
    }
LABEL_35:
    v8 = 0;
LABEL_69:
    v4 = v52;
    goto LABEL_70;
  }
  if ( !v4 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  return 1;
}
