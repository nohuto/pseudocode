/*
 * XREFs of NtfsCheckForReservedClusters @ 0x1C0149964
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C001D7E0 (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0148D68 (NtfsQueryAllocatedRanges.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckForReservedClusters(__int64 a1, __int64 a2, __int64 *a3)
{
  struct _FAST_MUTEX *v3; // r10
  char v4; // bl
  __int64 v6; // r14
  unsigned __int8 v8; // cl
  __int64 v9; // rdi
  __int64 v10; // r13
  __int64 v11; // r12
  struct _FAST_MUTEX *v12; // r15
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rsi
  _WORD *v16; // r8
  ULONG v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // r13d
  unsigned int v20; // eax
  ULONG v21; // r8d
  int v22; // r15d
  ULONG v23; // ecx
  ULONG v24; // eax
  unsigned int v25; // eax
  __int64 v26; // r14
  __int64 v27; // rax
  ULONG NextForwardRunClear; // eax
  struct _FAST_MUTEX *v29; // r9
  unsigned int v30; // ecx
  int v31; // eax
  __int64 v32; // r14
  __int64 v33; // rax
  struct _FAST_MUTEX *v34; // [rsp+20h] [rbp-20h]
  int v35; // [rsp+28h] [rbp-18h]
  _RTL_BITMAP BitMapHeader; // [rsp+30h] [rbp-10h] BYREF
  ULONG StartingRunIndex; // [rsp+80h] [rbp+40h] BYREF
  __int64 *v38; // [rsp+90h] [rbp+50h]
  int v39; // [rsp+98h] [rbp+58h]

  v38 = a3;
  v3 = *(struct _FAST_MUTEX **)(a1 + 176);
  v4 = 0;
  v34 = v3;
  v6 = 0LL;
  if ( !*(_QWORD *)(a1 + 576) || !*(_QWORD *)(a1 + 544) )
    return 0;
  v8 = *(_BYTE *)(a1 + 446);
  v39 = v8;
  v9 = a2 >> (v8 + 13);
  StartingRunIndex = (a2 >> v8) & 0x1FFF;
  v10 = ((*a3 + a2 - 1) >> v8) & 0x1FFF;
  v11 = (*a3 + a2 - 1) >> (v8 + 13);
  v12 = v3 + 14;
  v35 = v10;
  KeAcquireGuardedMutex(v3 + 14);
  v13 = *(_QWORD **)(a1 + 576);
  v14 = v13;
  if ( !*v13 )
  {
    if ( !(_DWORD)v9 )
    {
      v15 = *(_QWORD **)(a1 + 576);
      v16 = v13 + 1;
LABEL_7:
      v17 = StartingRunIndex;
      goto LABEL_8;
    }
    goto LABEL_18;
  }
  while ( 1 )
  {
    v25 = *((_DWORD *)v14 + 8);
    if ( v25 >= (unsigned int)v9 )
      break;
    v14 = (_QWORD *)*v14;
    if ( v14 == v13 )
      goto LABEL_18;
  }
  if ( v25 > (unsigned int)v11 )
  {
LABEL_18:
    KeReleaseGuardedMutex(v12);
    return 0;
  }
  v16 = (_WORD *)v14 + 18;
  v15 = v14;
  if ( v25 == (_DWORD)v9 )
    goto LABEL_7;
  v17 = 0;
  v26 = (v25 - (unsigned int)v9) << 13;
  v27 = StartingRunIndex;
  StartingRunIndex = 0;
  v6 = v26 - v27;
  LODWORD(v9) = *((_DWORD *)v14 + 8);
  while ( 1 )
  {
LABEL_8:
    v18 = v10;
    if ( (_DWORD)v9 != (_DWORD)v11 )
      v18 = 0x1FFF;
    v19 = v18 - v17 + 1;
    if ( *v16 )
    {
      v20 = *((_DWORD *)v15 + 4);
      v21 = v20 - 1;
      if ( v18 < v20 )
        v21 = v18;
      if ( v17 <= v21 )
      {
        v22 = v21 - v17 + 1;
        if ( _bittest64((const signed __int64 *)v15[3], v17) )
        {
          v23 = StartingRunIndex;
          v24 = StartingRunIndex;
        }
        else
        {
          RtlInitializeBitMap(&BitMapHeader, (PULONG)v15[3], v21 + 1);
          NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, StartingRunIndex, &StartingRunIndex);
          if ( NextForwardRunClear == v22 )
            goto LABEL_26;
          v23 = StartingRunIndex;
          v24 = StartingRunIndex + NextForwardRunClear;
        }
        if ( v24 != -1 )
        {
          v29 = v34;
          v4 = 1;
          *v38 = -*(&v34[85].OldIrql + 1) & ((v6 + v24 - v23) << v39);
          goto LABEL_32;
        }
      }
    }
LABEL_26:
    v15 = (_QWORD *)*v15;
    if ( !v15 )
      break;
    if ( (_DWORD)v9 == (_DWORD)v11 )
      break;
    v30 = *((_DWORD *)v15 + 8);
    if ( v30 <= (unsigned int)v9 || v30 > (unsigned int)v11 )
      break;
    StartingRunIndex = 0;
    v16 = (_WORD *)v15 + 18;
    v31 = (v30 - (_DWORD)v9) << 13;
    LODWORD(v9) = v30;
    v17 = 0;
    v32 = (unsigned int)(v31 - 0x2000) + v6;
    v33 = v19;
    LODWORD(v10) = v35;
    v6 = v33 + v32;
  }
  v29 = v34;
LABEL_32:
  KeReleaseGuardedMutex(v29 + 14);
  return v4;
}
