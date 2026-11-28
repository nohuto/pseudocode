/*
 * XREFs of NtfsInsertNewRange @ 0x1C00285EC
 * Callers:
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0015690 (NtfsDefineNtfsMcbRange.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0015EF8 (NtfsEnchainNewMcbs.c)
 *     NtfsGrowMcbArray @ 0x1C00289BC (NtfsGrowMcbArray.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 */

BOOLEAN __fastcall NtfsInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v5; // r13
  BOOLEAN v8; // r14
  unsigned int v9; // edi
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  char v15; // r12
  char *PoolWithTag; // rax
  _QWORD *v17; // rdi
  _QWORD *v18; // rax
  ULONG v19; // r15d
  _QWORD *v20; // [rsp+48h] [rbp-70h]
  ULONG Index[2]; // [rsp+50h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+58h] [rbp-60h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+60h] [rbp-58h] BYREF
  __int64 v24; // [rsp+68h] [rbp-50h]
  __int64 v25; // [rsp+70h] [rbp-48h]
  __int64 v26; // [rsp+78h] [rbp-40h]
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
      v13 = *(_QWORD *)(a1 + 24) + 32LL * v9;
      v14 = *(_QWORD *)(v13 + 16);
      if ( v14 )
        *(_QWORD *)(v14 + 32) = v13;
      ++v9;
    }
  }
  ++*(_DWORD *)(a1 + 12);
  v11 = 32LL * (unsigned int)(v5 + 1);
  v25 = v11;
  *(_QWORD *)(v11 + *(_QWORD *)(a1 + 24)) = a2;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + v11 + 8) = *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 8);
  *(_QWORD *)(v11 + *(_QWORD *)(a1 + 24) + 16) = 0LL;
  *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 8) = a2 - 1;
  if ( !a4 )
  {
    v24 = *(_QWORD *)(32 * v5 + *(_QWORD *)(a1 + 24) + 16);
    v26 = v24;
    if ( v24 )
    {
      v15 = 0;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), 0x40uLL, 0x4D66744Eu);
      v17 = PoolWithTag;
      v20 = PoolWithTag;
      if ( PoolWithTag )
      {
        v15 = 1;
        *((_QWORD *)PoolWithTag + 3) = a1;
        *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a1 + 24) + v25;
        v8 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 40), *(POOL_TYPE *)(a1 + 8), 0);
        if ( v8 )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          NtfsEnchainNewMcbs();
          if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
          {
            v17[1] = 0LL;
          }
          else
          {
            v17 = v20;
            v20[2] = MEMORY[0xFFFFF78000000320];
            v18 = (_QWORD *)qword_1C0083BA8;
            if ( *(PVOID **)qword_1C0083BA8 != &NtfsMcbLruQueue )
              __fastfail(3u);
            *v20 = &NtfsMcbLruQueue;
            v20[1] = v18;
            *v18 = v20;
            qword_1C0083BA8 = (__int64)v20;
            ++NtfsMcbCurrentLevel;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
          *(_QWORD *)(32LL * (unsigned int)(v5 + 1) + *(_QWORD *)(a1 + 24) + 16) = v17;
          v15 = 0;
          Mcb = (BASE_MCB *)(v24 + 40);
          if ( FsRtlLookupBaseMcbEntry(
                 (PBASE_MCB)(v24 + 40),
                 a2 - *(_QWORD *)(32LL * (unsigned int)v5 + *(_QWORD *)(a1 + 24)),
                 &Lbn,
                 &SectorCountFromLbn,
                 0LL,
                 0LL,
                 Index) )
          {
            if ( Lbn == -1 || FsRtlAddBaseMcbEntry((PBASE_MCB)(v17 + 5), 0LL, Lbn, SectorCountFromLbn) )
            {
              v19 = Index[0];
              while ( 1 )
              {
                Index[1] = ++v19;
                if ( !FsRtlGetNextBaseMcbEntry(Mcb, v19, Vbn, &Lbn, &SectorCountFromLbn) )
                  break;
                if ( Lbn != -1
                  && !FsRtlAddBaseMcbEntry(
                        (PBASE_MCB)(v17 + 5),
                        Vbn[0] + *(_QWORD *)(32LL * (unsigned int)v5 + *(_QWORD *)(a1 + 24)) - a2,
                        Lbn,
                        SectorCountFromLbn) )
                {
                  goto LABEL_32;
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
LABEL_32:
      if ( v15 )
        ExFreePoolWithTag(v17, 0);
    }
  }
  return v8;
}
