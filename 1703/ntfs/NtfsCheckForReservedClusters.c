/*
 * XREFs of NtfsCheckForReservedClusters @ 0x1C0116344
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0003E50 (NtfsFlushStreamThroughCache.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0115768 (NtfsQueryAllocatedRanges.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckForReservedClusters(__int64 a1, __int64 a2, __int64 *a3)
{
  struct _FAST_MUTEX *v3; // r10
  char v4; // bl
  __int64 v6; // r14
  __int64 v8; // r13
  unsigned __int8 v9; // cl
  __int64 v10; // rdi
  __int64 v11; // r12
  __int64 v12; // r13
  struct _FAST_MUTEX *v13; // r15
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  _QWORD *v16; // rsi
  _WORD *v17; // r9
  ULONG v18; // edx
  unsigned int v19; // r8d
  unsigned int v20; // r12d
  unsigned int v21; // eax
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
  if ( !*(_QWORD *)(a1 + 568) || !*(_QWORD *)(a1 + 536) )
    return 0;
  v8 = *a3 + a2 - 1;
  v9 = *(_BYTE *)(a1 + 446);
  v39 = v9;
  v10 = a2 >> (v9 + 13);
  v11 = (v8 >> v9) & 0x1FFF;
  v12 = v8 >> (v9 + 13);
  v13 = v3 + 14;
  StartingRunIndex = (a2 >> v9) & 0x1FFF;
  v35 = v11;
  KeAcquireGuardedMutex(v3 + 14);
  v14 = *(_QWORD **)(a1 + 568);
  v15 = v14;
  if ( !*v14 )
  {
    if ( !(_DWORD)v10 )
    {
      v16 = *(_QWORD **)(a1 + 568);
      v17 = v14 + 1;
LABEL_7:
      v18 = StartingRunIndex;
      goto LABEL_8;
    }
LABEL_18:
    KeReleaseGuardedMutex(v13);
    return 0;
  }
  while ( *((_DWORD *)v15 + 8) < (unsigned int)v10 )
  {
    v15 = (_QWORD *)*v15;
    if ( v15 == v14 )
      goto LABEL_18;
  }
  v25 = *((_DWORD *)v15 + 8);
  if ( v25 > (unsigned int)v12 )
    goto LABEL_18;
  v17 = (_WORD *)v15 + 18;
  v16 = v15;
  if ( v25 == (_DWORD)v10 )
    goto LABEL_7;
  v18 = 0;
  v26 = (v25 - (unsigned int)v10) << 13;
  v27 = StartingRunIndex;
  StartingRunIndex = 0;
  v6 = v26 - v27;
  LODWORD(v10) = *((_DWORD *)v15 + 8);
  while ( 1 )
  {
LABEL_8:
    v19 = v11;
    if ( (_DWORD)v10 != (_DWORD)v12 )
      v19 = 0x1FFF;
    v20 = v19 - v18 + 1;
    if ( *v17 )
    {
      v21 = *((_DWORD *)v16 + 4);
      if ( v19 >= v21 )
        v19 = v21 - 1;
      if ( v18 <= v19 )
      {
        v22 = v19 - v18 + 1;
        if ( _bittest64((const signed __int64 *)v16[3], v18) )
        {
          v23 = StartingRunIndex;
          v24 = StartingRunIndex;
        }
        else
        {
          RtlInitializeBitMap(&BitMapHeader, (PULONG)v16[3], v19 + 1);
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
    v16 = (_QWORD *)*v16;
    if ( !v16 )
      break;
    if ( (_DWORD)v10 == (_DWORD)v12 )
      break;
    v30 = *((_DWORD *)v16 + 8);
    if ( v30 <= (unsigned int)v10 || v30 > (unsigned int)v12 )
      break;
    StartingRunIndex = 0;
    v17 = (_WORD *)v16 + 18;
    v31 = (v30 - (_DWORD)v10) << 13;
    LODWORD(v10) = v30;
    v18 = 0;
    v32 = (unsigned int)(v31 - 0x2000) + v6;
    v33 = v20;
    LODWORD(v11) = v35;
    v6 = v33 + v32;
  }
  v29 = v34;
LABEL_32:
  KeReleaseGuardedMutex(v29 + 14);
  return v4;
}
