/*
 * XREFs of TxfComputeTargetLsnsForCheckpoint @ 0x1C0138348
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004AE3C (TxfFsctlRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 *     TxfAsyncCheckpoint @ 0x1C01F5B50 (TxfAsyncCheckpoint.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C014C43C (TxfTransFreeze.c)
 *     TxfGetImplicitTrans @ 0x1C014F2E4 (TxfGetImplicitTrans.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 */

char __fastcall TxfComputeTargetLsnsForCheckpoint(__int64 a1, unsigned int a2, CLFS_LSN *a3, const CLFS_LSN *a4)
{
  __int64 v4; // r12
  _QWORD *v5; // rdi
  CLFS_LSN *v6; // rbx
  CLFS_LSN *v7; // r13
  char v8; // al
  __int64 v9; // r14
  _WORD *PoolWithTag; // r15
  CLFS_LSN v11; // rax
  signed __int64 v12; // rax
  __int64 v13; // rsi
  CLFS_LSN *v14; // rdi
  __int64 v15; // r8
  _QWORD *v16; // r14
  const CLFS_LSN *v17; // rbx
  __int64 v18; // rcx
  unsigned int v19; // eax
  const CLFS_LSN *v20; // rsi
  const CLFS_LSN *v21; // rbx
  BOOLEAN v22; // al
  const CLFS_LSN *v23; // rcx
  int v24; // esi
  CLFS_CONTAINER_ID v25; // ebx
  __int64 v26; // rbx
  unsigned __int16 v27; // bx
  _QWORD *v28; // r13
  const CLFS_LSN *v29; // rsi
  const CLFS_LSN *v30; // rdi
  CLFS_CONTAINER_ID v31; // eax
  CLFS_CONTAINER_ID v32; // ebx
  char *v33; // r10
  CLFS_LSN *v34; // rcx
  __int64 ullOffset; // rax
  CLFS_LSN v36; // rdx
  int v37; // ebx
  int v38; // esi
  CLFS_LSN *v39; // r13
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-79h]
  int v42; // [rsp+30h] [rbp-71h]
  int v43; // [rsp+38h] [rbp-69h]
  int v44; // [rsp+40h] [rbp-61h]
  int *p_ImplicitTrans; // [rsp+48h] [rbp-59h]
  char i; // [rsp+58h] [rbp-49h]
  unsigned __int8 v47; // [rsp+59h] [rbp-48h]
  unsigned __int16 v48; // [rsp+5Ah] [rbp-47h]
  CLFS_LSN plsn1; // [rsp+60h] [rbp-41h] BYREF
  CLFS_LSN *v50; // [rsp+68h] [rbp-39h]
  int ImplicitTrans; // [rsp+70h] [rbp-31h] BYREF
  __int64 v52; // [rsp+78h] [rbp-29h] BYREF
  const CLFS_LSN *v53; // [rsp+80h] [rbp-21h]
  int v54; // [rsp+88h] [rbp-19h]
  CLFS_LSN v55; // [rsp+98h] [rbp-9h] BYREF
  _WORD *v56; // [rsp+A0h] [rbp-1h] BYREF
  int v57; // [rsp+A8h] [rbp+7h]
  char v59; // [rsp+110h] [rbp+6Fh]

  v59 = a2;
  v4 = a2;
  v5 = (_QWORD *)(a1 + 168);
  v6 = (CLFS_LSN *)a4;
  v7 = a3;
  v8 = a2 & 1;
  v9 = a1;
  v54 = a2 & 1;
  v47 = 0;
  PoolWithTag = 0LL;
  v52 = 0LL;
  for ( i = a2 & 1; ; v8 = i )
  {
    if ( !v8 )
    {
      KeWaitForSingleObject(*(PVOID *)(v9 + 184), Executive, 0, 0, 0LL);
      i = 1;
    }
    if ( (_QWORD *)*v5 == v5 )
      break;
    v13 = *(_QWORD *)(v9 + 176);
    if ( !PoolWithTag )
      v4 = 1LL;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 - 96) + 80LL), 1u);
    v14 = (CLFS_LSN *)(v13 - 80);
    *v6 = *(CLFS_LSN *)(v13 - 88);
    plsn1 = *(CLFS_LSN *)(v13 - 80);
    if ( ClfsLsnGreater((const CLFS_LSN *)(v13 - 64), (const CLFS_LSN *)(v13 - 80)) )
      v14 = (CLFS_LSN *)(v13 - 64);
    *v7 = *v14;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 - 96) + 80LL));
    v5 = (_QWORD *)(v9 + 168);
    if ( *(_QWORD *)(v13 + 8) != v9 + 168 )
    {
      v16 = *(_QWORD **)(v13 + 8);
      do
      {
        v17 = (const CLFS_LSN *)(v16 - 15);
        v18 = *(v16 - 12);
        v19 = v4 + 1;
        v16 = (_QWORD *)v16[1];
        if ( PoolWithTag )
          v19 = v4;
        v53 = v17;
        v4 = v19;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 80), 1u);
        v20 = v17 + 5;
        v21 = v17 + 7;
        v22 = ClfsLsnGreater(v21, v20);
        v23 = v20;
        if ( v22 )
          v23 = v21;
        v50 = (CLFS_LSN *)v23;
        if ( ClfsLsnLess(v23, v7) )
          *v7 = *v50;
        if ( ClfsLsnLess(&plsn1, v20) )
          plsn1 = *v20;
        ExReleaseResourceLite((PERESOURCE)(v53[3].ullOffset + 80));
      }
      while ( v16 != v5 );
      v9 = a1;
    }
    v24 = 0;
    if ( (v59 & 2) == 0 )
      goto LABEL_8;
    if ( v47 >= 3u )
      goto LABEL_8;
    if ( !v52 )
    {
      ImplicitTrans = TxfGetImplicitTrans(0LL, v9, v15, &v52, Timeout, v42, v43, v44, p_ImplicitTrans);
      if ( ImplicitTrans )
        goto LABEL_8;
    }
    LOBYTE(v24) = v47 != 0;
    LODWORD(v53) = v24;
    v25 = ClfsLsnContainer(v7) + v24;
    if ( v25 > ClfsLsnContainer(&plsn1) )
      goto LABEL_8;
    if ( (unsigned int)v4 > 0x40 )
      v4 = 64LL;
    v26 = (unsigned int)(40 * v4 + 88);
    if ( !PoolWithTag )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, v26 + 8 * v4, 0x31667854u);
      if ( !PoolWithTag )
        goto LABEL_10;
    }
    v50 = (CLFS_LSN *)((char *)PoolWithTag + v26);
    memset(PoolWithTag, 0, (unsigned int)v26);
    *(_DWORD *)(PoolWithTag + 41) = 5767208;
    v27 = 88;
    v48 = 88;
    *((_DWORD *)PoolWithTag + 1) = 22;
    *PoolWithTag = 1;
    if ( *(_QWORD **)(v9 + 176) != v5 )
    {
      v28 = *(_QWORD **)(v9 + 176);
      do
      {
        v29 = (const CLFS_LSN *)(v28 - 15);
        v28 = (_QWORD *)v28[1];
        ExAcquireResourceExclusiveLite((PERESOURCE)(v29[3].ullOffset + 80), 1u);
        v30 = v29 + 5;
        if ( ClfsLsnGreater(v29 + 7, v29 + 5) )
          v30 = v29 + 7;
        v31 = ClfsLsnContainer(v30);
        v32 = v31 + (_DWORD)v53;
        if ( v32 <= ClfsLsnContainer(&plsn1) && (unsigned __int8)TxfTransFreeze(v29, 24LL) )
        {
          v33 = (char *)PoolWithTag + v48;
          v27 = PoolWithTag[41] + v48;
          *((_OWORD *)v33 + 1) = *(_OWORD *)&v29[32].offset.idxRecord;
          *((CLFS_LSN *)v33 + 1) = v29[9];
          *(CLFS_LSN *)v33 = v29[6];
          v48 = v27;
          v34 = v50;
          *((_WORD *)v33 + 16) = (v29[2].offset.idxRecord >> 14) & 0x10 | (8 * (v29[2].offset.idxRecord & 1)) | HIBYTE(v29[2].offset.idxRecord) & 4 | HIBYTE(v29[2].offset.idxRecord) & 2 | ((v29[2].offset.idxRecord & 0x9000000) != 0);
          v34[(unsigned __int16)PoolWithTag[40]++].ullOffset = (ULONGLONG)v29;
        }
        else
        {
          v27 = v48;
        }
        ExReleaseResourceLite((PERESOURCE)(v29[3].ullOffset + 80));
        v5 = (_QWORD *)(v9 + 168);
      }
      while ( (unsigned __int16)PoolWithTag[40] != (_DWORD)v4 && v28 != v5 );
      v7 = a3;
    }
    if ( PoolWithTag[40] )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v9 + 184), 0);
      v57 = v27;
      p_ImplicitTrans = &ImplicitTrans;
      v44 = 0;
      v43 = 0;
      v42 = 0;
      Timeout = 0LL;
      i = 0;
      v56 = PoolWithTag;
      ullOffset = TxfTransWriteLogArray(v52, &v56, 1LL);
      plsn1.ullOffset = ullOffset;
      v37 = 0;
      v38 = ImplicitTrans;
      if ( PoolWithTag[40] )
      {
        v39 = v50;
        while ( 1 )
        {
          if ( v38 >= 0 )
          {
            v36 = v39[v37];
            *(_QWORD *)(v36.ullOffset + 56) = ullOffset;
          }
          LOBYTE(v36.offset.idxRecord) = 1;
          v55 = v39[v37];
          ((void (__fastcall *)(_QWORD, _QWORD))TxfDereferenceTransaction)(&v55, (CLFS_LSN)v36.ullOffset);
          if ( ++v37 >= (unsigned int)(unsigned __int16)PoolWithTag[40] )
            break;
          ullOffset = plsn1.ullOffset;
        }
        v9 = a1;
        v7 = a3;
        v5 = (_QWORD *)(a1 + 168);
      }
      if ( v38 < 0 )
        goto LABEL_8;
    }
    v6 = (CLFS_LSN *)a4;
    ++v47;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4) == 1 )
  {
    v11 = *(CLFS_LSN *)(v9 + 448);
    *v7 = v11;
  }
  else
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v9 + 472));
    v7->ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v9 + 464),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v9 + 472));
    v11 = *v7;
  }
  *v6 = v11;
LABEL_8:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
LABEL_10:
  if ( v52 )
    TxfDereferenceTransaction(&v52, 1LL);
  if ( (*(_DWORD *)(v9 + 136) & 0x20000) != 0 && ClfsLsnGreater(a4, (const CLFS_LSN *)(v9 + 416)) )
    _InterlockedAnd((volatile signed __int32 *)(v9 + 136), 0xFFFDFFFF);
  LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v9 + 408));
  if ( !(_BYTE)v12 )
  {
    LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v9 + 416));
    if ( !(_BYTE)v12 && (*(_DWORD *)(v9 + 136) & 0x20000) != 0 )
    {
      LOBYTE(v12) = ClfsLsnLess(v7, (const CLFS_LSN *)(v9 + 408));
      if ( (_BYTE)v12 )
      {
        v12 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v9 + 408),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
        v7->ullOffset = v12;
      }
    }
  }
  if ( !v54 && i )
    LOBYTE(v12) = KeReleaseMutex(*(PRKMUTEX *)(v9 + 184), 0);
  return v12;
}
