/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x1804882CC
 * Callers:
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC988 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BCB48 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     CreateNewEventEntry @ 0x180487E0C (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x180488050 (EnableFlushTimer.c)
 *     RunningHash @ 0x180488820 (RunningHash.c)
 */

__int64 __fastcall InsertEventEntryInLookUpTable(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rbx
  signed __int64 v6; // rdi
  unsigned __int8 v7; // r13
  unsigned __int8 v9; // r14
  unsigned __int8 v10; // cl
  __int64 v11; // r11
  __int64 v12; // rsi
  __int64 v13; // r11
  int v14; // esi
  volatile signed __int64 *i; // r15
  unsigned int v16; // eax
  unsigned __int16 *v17; // r12
  int v18; // ecx
  unsigned int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // ebx
  unsigned int v25; // eax
  unsigned int v26; // r10d
  signed __int64 v27; // rdx
  __int64 v28; // rax
  int v29; // r9d
  volatile signed __int64 *v30; // r8
  BOOL v31; // eax
  volatile signed __int64 v32; // rtt
  unsigned int v34; // [rsp+30h] [rbp-28h] BYREF
  int v35; // [rsp+34h] [rbp-24h]
  __int64 v36; // [rsp+38h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-18h]
  unsigned int v38; // [rsp+A0h] [rbp+48h]

  v5 = qword_1805EE100;
  v6 = 0LL;
  v7 = a3;
  v34 = 0;
  v36 = 0LL;
  v38 = 0;
  v9 = 2;
  RunningHash(&v34, a2, 2LL);
  v10 = a5 + 2;
  if ( (unsigned __int8)(a5 + 2) < v7 )
  {
    v11 = a4 + 16LL * v10;
    v12 = (unsigned __int8)(v7 - v10);
    do
    {
      RunningHash(&v34, *(_QWORD *)v11, *(unsigned int *)(v11 + 8));
      v11 = v13 + 16;
      --v12;
    }
    while ( v12 );
  }
  v14 = 32769 * (((9 * v34) >> 11) ^ (9 * v34));
  v34 = ((9 * v34) >> 11) ^ (9 * v34);
  SRWLock = (PSRWLOCK)(v5 + 264);
  v35 = v14;
  AcquireSRWLockShared((PSRWLOCK)(v5 + 264));
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v14 & 0x1F)); ; i = (volatile signed __int64 *)&v17[v23] )
  {
    if ( *i )
      goto LABEL_11;
    if ( *(_DWORD *)(v5 + 256) >= 0x400u )
    {
      ++*(_DWORD *)(v5 + 300);
      v24 = 234;
      goto LABEL_52;
    }
    if ( !v6 )
    {
      v16 = CreateNewEventEntry(a2, v7, a4, a5, v14, &v36);
      v6 = v36;
      v38 = v16;
      if ( !v36 )
        break;
    }
    if ( !_InterlockedCompareExchange64(i, v6, 0LL) )
    {
      v36 = 0LL;
      if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
        EnableFlushTimer(*(_TP_TIMER **)(v5 + 344), *(_DWORD *)(v5 + 352));
      v25 = *(_DWORD *)(v5 + 256);
      v6 = v36;
      if ( *(_DWORD *)(v5 + 288) < v25 )
        *(_DWORD *)(v5 + 288) = v25;
      goto LABEL_51;
    }
    v6 = v36;
LABEL_11:
    v17 = (unsigned __int16 *)*i;
    if ( v14 != *(_DWORD *)(*i + 40) )
    {
      v18 = v14 - *((_DWORD *)v17 + 10);
LABEL_22:
      v21 = a4;
      goto LABEL_23;
    }
    if ( *(_WORD *)a2 != *v17 )
    {
      v18 = *(unsigned __int16 *)a2 - *v17;
      goto LABEL_22;
    }
    v19 = *((unsigned __int8 *)v17 + 45) + 2;
    if ( v19 >= v7 )
    {
LABEL_20:
      v18 = 0;
LABEL_21:
      v7 = a3;
      v14 = v35;
      goto LABEL_22;
    }
    v20 = *((_QWORD *)v17 + 2);
    while ( 1 )
    {
      v21 = a4;
      v22 = 16LL * v19;
      v18 = *(_DWORD *)(v22 + a4 + 8) - *(_DWORD *)(v22 + v20 + 8);
      if ( v18 )
        break;
      v18 = memcmp_0(*(const void **)(v22 + a4), *(const void **)(v22 + v20), *(unsigned int *)(v22 + a4 + 8));
      if ( v18 )
        goto LABEL_21;
      v20 = *((_QWORD *)v17 + 2);
      if ( ++v19 >= v7 )
        goto LABEL_20;
    }
    v14 = v35;
    v7 = a3;
LABEL_23:
    if ( !v18 )
    {
      if ( v17 )
      {
        v26 = a5 + 2;
        if ( v26 > 2 )
        {
          do
          {
            v27 = **(_QWORD **)(v21 + 16LL * v9);
            v28 = *((_QWORD *)v17 + 2);
            v29 = *(unsigned __int8 *)(v28 + 16LL * v9 + 13);
            v30 = *(volatile signed __int64 **)(v28 + 16LL * v9);
            if ( v29 == 113 )
            {
              _InterlockedExchangeAdd64(v30, v27);
            }
            else if ( (unsigned int)(v29 - 114) <= 1 )
            {
              while ( v29 != 114 )
              {
                if ( v27 <= *v30 )
                {
                  v31 = 0;
LABEL_45:
                  if ( !v31 )
                    goto LABEL_49;
                }
                v32 = *v30;
                if ( v32 == _InterlockedCompareExchange64(v30, v27, *v30) )
                  goto LABEL_49;
              }
              v31 = v27 < *v30;
              goto LABEL_45;
            }
LABEL_49:
            v21 = a4;
            ++v9;
          }
          while ( v9 < v26 );
          v6 = v36;
        }
      }
LABEL_51:
      v24 = v38;
      goto LABEL_52;
    }
    v23 = 16LL;
    if ( v18 < 0 )
      v23 = 12LL;
  }
  if ( v16 == 8 )
    ++*(_DWORD *)(v5 + 304);
  else
    ++*(_DWORD *)(v5 + 308);
  v24 = v16;
LABEL_52:
  ReleaseSRWLockShared(SRWLock);
  if ( v6 )
    free(*(void **)(v6 + 16));
  return v24;
}
