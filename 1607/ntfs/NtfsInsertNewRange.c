/*
 * XREFs of NtfsInsertNewRange @ 0x1C0021F28
 * Callers:
 *     NtfsDefineNtfsMcbRange @ 0x1C000FD34 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0010280 (NtfsAddNtfsMcbEntry.c)
 * Callees:
 *     NtfsGrowMcbArray @ 0x1C002229C (NtfsGrowMcbArray.c)
 *     NtfsEnchainNewMcbs @ 0x1C0022410 (NtfsEnchainNewMcbs.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 */

BOOLEAN __fastcall NtfsInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v5; // r13
  BOOLEAN v8; // r14
  unsigned int v9; // edi
  unsigned int v10; // eax
  __int64 v11; // rdx
  char *PoolWithTag; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // rax
  ULONG v15; // r15d
  __int64 v17; // rdx
  __int64 v18; // rax
  _QWORD *v19; // [rsp+48h] [rbp-70h]
  ULONG Index[2]; // [rsp+50h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+58h] [rbp-60h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+60h] [rbp-58h] BYREF
  __int64 v23; // [rsp+68h] [rbp-50h]
  __int64 v24; // [rsp+70h] [rbp-48h]
  __int64 v25; // [rsp+78h] [rbp-40h]
  LONGLONG Vbn[7]; // [rsp+80h] [rbp-38h] BYREF
  BASE_MCB *Mcb; // [rsp+C0h] [rbp+8h]

  v5 = a3;
  v8 = 1;
  if ( *(_DWORD *)(a1 + 12) >= *(_DWORD *)(a1 + 16) && !(unsigned __int8)NtfsGrowMcbArray() )
    return 0;
  v9 = v5 + 2;
  v10 = *(_DWORD *)(a1 + 12);
  if ( (int)v5 + 2 <= v10 )
  {
    memmove(
      (void *)(*(_QWORD *)(a1 + 24) + 32LL * v9),
      (const void *)(*(_QWORD *)(a1 + 24) + 32LL * (unsigned int)(v5 + 1)),
      32LL * (v10 - (unsigned int)v5 - 1));
    while ( v9 < *(_DWORD *)(a1 + 12) + 1 )
    {
      v17 = *(_QWORD *)(a1 + 24) + 32LL * v9;
      v18 = *(_QWORD *)(v17 + 16);
      if ( v18 )
        *(_QWORD *)(v18 + 32) = v17;
      ++v9;
    }
  }
  ++*(_DWORD *)(a1 + 12);
  v11 = 32LL * (unsigned int)(v5 + 1);
  v24 = v11;
  *(_QWORD *)(v11 + *(_QWORD *)(a1 + 24)) = a2;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + v11 + 8) = *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 8);
  *(_QWORD *)(v11 + *(_QWORD *)(a1 + 24) + 16) = 0LL;
  *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 8) = a2 - 1;
  if ( !a4 )
  {
    v23 = *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 16);
    v25 = v23;
    if ( v23 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), 0x40uLL, 0x4D66744Eu);
      v13 = PoolWithTag;
      v19 = PoolWithTag;
      if ( PoolWithTag )
      {
        a4 = 1;
        *((_QWORD *)PoolWithTag + 3) = a1;
        *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a1 + 24) + v24;
        v8 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 40), *(POOL_TYPE *)(a1 + 8), 0);
        if ( v8 )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          NtfsEnchainNewMcbs();
          if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
          {
            v13[1] = 0LL;
          }
          else
          {
            v13 = v19;
            v19[2] = MEMORY[0xFFFFF78000000320];
            v14 = (_QWORD *)qword_1C0079628;
            if ( *(PVOID **)qword_1C0079628 != &NtfsMcbLruQueue )
              __fastfail(3u);
            *v19 = &NtfsMcbLruQueue;
            v19[1] = v14;
            *v14 = v19;
            qword_1C0079628 = (__int64)v19;
            ++NtfsMcbCurrentLevel;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
          *(_QWORD *)(32LL * (unsigned int)(v5 + 1) + *(_QWORD *)(a1 + 24) + 16) = v13;
          a4 = 0;
          Mcb = (BASE_MCB *)(v23 + 40);
          if ( FsRtlLookupBaseMcbEntry(
                 (PBASE_MCB)(v23 + 40),
                 a2 - *(_QWORD *)(32LL * (unsigned int)v5 + *(_QWORD *)(a1 + 24)),
                 &Lbn,
                 &SectorCountFromLbn,
                 0LL,
                 0LL,
                 Index) )
          {
            if ( Lbn == -1 || FsRtlAddBaseMcbEntry((PBASE_MCB)(v13 + 5), 0LL, Lbn, SectorCountFromLbn) )
            {
              v15 = Index[0];
              while ( 1 )
              {
                Index[1] = ++v15;
                if ( !FsRtlGetNextBaseMcbEntry(Mcb, v15, Vbn, &Lbn, &SectorCountFromLbn) )
                  break;
                if ( Lbn != -1
                  && !FsRtlAddBaseMcbEntry(
                        (PBASE_MCB)(v13 + 5),
                        Vbn[0] + *(_QWORD *)(32LL * (unsigned int)v5 + *(_QWORD *)(a1 + 24)) - a2,
                        Lbn,
                        SectorCountFromLbn) )
                {
                  goto LABEL_24;
                }
              }
              FsRtlTruncateBaseMcb(Mcb, a2 - *(_QWORD *)(32LL * (unsigned int)v5 + *(_QWORD *)(a1 + 24)));
            }
          }
        }
      }
      else
      {
        v8 = 0;
      }
LABEL_24:
      if ( a4 )
        ExFreePoolWithTag(v13, 0);
    }
  }
  return v8;
}
