/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x180485B7C
 * Callers:
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC578 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BC7B0 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 * Callees:
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     CreateNewEventEntry @ 0x180485748 (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x180485988 (EnableFlushTimer.c)
 *     RunningHash @ 0x1804860C8 (RunningHash.c)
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
  unsigned __int8 v9; // r12
  unsigned __int8 v10; // cl
  __int64 v11; // r11
  __int64 v12; // rsi
  __int64 v13; // r11
  int v14; // esi
  volatile signed __int64 *v15; // r14
  unsigned int v16; // eax
  unsigned __int16 *v17; // r15
  int v18; // ecx
  unsigned int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rax
  unsigned int v23; // ebx
  unsigned int v24; // eax
  unsigned int v25; // r10d
  signed __int64 v26; // rdx
  __int64 v27; // rax
  int v28; // r9d
  volatile signed __int64 *v29; // r8
  BOOL v30; // eax
  volatile signed __int64 v31; // rtt
  unsigned int v33; // [rsp+30h] [rbp-28h] BYREF
  int v34; // [rsp+34h] [rbp-24h]
  __int64 v35; // [rsp+38h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-18h]
  unsigned int v37; // [rsp+A0h] [rbp+48h]

  v5 = qword_1805EB1C0;
  v6 = 0LL;
  v7 = a3;
  v33 = 0;
  v35 = 0LL;
  v37 = 0;
  v9 = 2;
  RunningHash(&v33, a2, 2LL);
  v10 = a5 + 2;
  if ( (unsigned __int8)(a5 + 2) < v7 )
  {
    v11 = a4 + 16LL * v10;
    v12 = (unsigned __int8)(v7 - v10);
    do
    {
      RunningHash(&v33, *(_QWORD *)v11, *(unsigned int *)(v11 + 8));
      v11 = v13 + 16;
      --v12;
    }
    while ( v12 );
  }
  v14 = 32769 * (((9 * v33) >> 11) ^ (9 * v33));
  v33 = ((9 * v33) >> 11) ^ (9 * v33);
  SRWLock = (PSRWLOCK)(v5 + 264);
  v34 = v14;
  AcquireSRWLockShared((PSRWLOCK)(v5 + 264));
  v15 = (volatile signed __int64 *)(v5 + 8LL * (v14 & 0x1F));
  while ( 1 )
  {
    if ( *v15 )
      goto LABEL_11;
    if ( *(_DWORD *)(v5 + 256) >= 0x400u )
    {
      ++*(_DWORD *)(v5 + 300);
      v23 = 234;
      goto LABEL_52;
    }
    if ( !v6 )
    {
      v16 = CreateNewEventEntry(a2, v7, a4, a5, v14, &v35);
      v6 = v35;
      v37 = v16;
      if ( !v35 )
      {
        if ( v16 == 8 )
          ++*(_DWORD *)(v5 + 304);
        else
          ++*(_DWORD *)(v5 + 308);
        v23 = v16;
        goto LABEL_52;
      }
    }
    if ( !_InterlockedCompareExchange64(v15, v6, 0LL) )
      break;
    v6 = v35;
LABEL_11:
    v17 = (unsigned __int16 *)*v15;
    if ( v14 != *(_DWORD *)(*v15 + 40) )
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
      v14 = v34;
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
    v14 = v34;
    v7 = a3;
LABEL_23:
    if ( !v18 )
    {
      if ( !v17 )
        goto LABEL_51;
      v25 = a5 + 2;
      if ( v25 <= 2 )
        goto LABEL_51;
      while ( 1 )
      {
        v26 = **(_QWORD **)(v21 + 16LL * v9);
        v27 = *((_QWORD *)v17 + 2);
        v28 = *(unsigned __int8 *)(v27 + 16LL * v9 + 13);
        v29 = *(volatile signed __int64 **)(v27 + 16LL * v9);
        if ( v28 == 113 )
        {
          _InterlockedExchangeAdd64(v29, v26);
        }
        else if ( (unsigned int)(v28 - 114) <= 1 )
        {
          while ( v28 != 114 )
          {
            if ( v26 <= *v29 )
            {
              v30 = 0;
LABEL_45:
              if ( !v30 )
                goto LABEL_49;
            }
            v31 = *v29;
            if ( v31 == _InterlockedCompareExchange64(v29, v26, *v29) )
              goto LABEL_49;
          }
          v30 = v26 < *v29;
          goto LABEL_45;
        }
LABEL_49:
        v21 = a4;
        if ( ++v9 >= v25 )
        {
          v6 = v35;
          goto LABEL_51;
        }
      }
    }
    if ( v18 >= 0 )
      v15 = (volatile signed __int64 *)(v17 + 16);
    else
      v15 = (volatile signed __int64 *)(v17 + 12);
  }
  v35 = 0LL;
  if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
    EnableFlushTimer(*(_TP_TIMER **)(v5 + 344), *(_DWORD *)(v5 + 352));
  v24 = *(_DWORD *)(v5 + 256);
  v6 = v35;
  if ( *(_DWORD *)(v5 + 288) < v24 )
    *(_DWORD *)(v5 + 288) = v24;
LABEL_51:
  v23 = v37;
LABEL_52:
  ReleaseSRWLockShared(SRWLock);
  if ( v6 )
    free(*(void **)(v6 + 16));
  return v23;
}
