/*
 * XREFs of TxfComputeTargetLsnsForCheckpoint @ 0x1C0140E84
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004968C (TxfFsctlRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 *     TxfAsyncCheckpoint @ 0x1C01E4F48 (TxfAsyncCheckpoint.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfGetImplicitTrans @ 0x1C01E96C0 (TxfGetImplicitTrans.c)
 *     TxfTransFreeze @ 0x1C01F68C0 (TxfTransFreeze.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 */

char __fastcall TxfComputeTargetLsnsForCheckpoint(__int64 a1, unsigned int a2, CLFS_LSN *a3, const CLFS_LSN *a4)
{
  __int64 v4; // r12
  _QWORD *v5; // rsi
  CLFS_LSN *v6; // rbx
  CLFS_LSN *v7; // r13
  __int64 v8; // r14
  bool v9; // al
  _WORD *PoolWithTag; // r15
  CLFS_LSN v11; // rax
  signed __int64 v12; // rax
  __int64 v13; // rsi
  CLFS_LSN *v14; // rdi
  __int64 v15; // r8
  _QWORD *v16; // rax
  _QWORD *v17; // r14
  const CLFS_LSN *v18; // rbx
  __int64 v19; // rcx
  const CLFS_LSN *v20; // rdi
  const CLFS_LSN *v21; // rbx
  BOOLEAN v22; // al
  const CLFS_LSN *v23; // rcx
  int v24; // ebx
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
  int v36; // ebx
  int v37; // edi
  CLFS_LSN *v38; // r13
  bool i; // [rsp+58h] [rbp-49h]
  unsigned __int8 v41; // [rsp+59h] [rbp-48h]
  unsigned __int16 v42; // [rsp+5Ah] [rbp-47h]
  CLFS_LSN plsn1; // [rsp+60h] [rbp-41h] BYREF
  CLFS_LSN *v44; // [rsp+68h] [rbp-39h]
  int ImplicitTrans; // [rsp+70h] [rbp-31h] BYREF
  __int64 v46; // [rsp+78h] [rbp-29h] BYREF
  const CLFS_LSN *v47; // [rsp+80h] [rbp-21h]
  int v48; // [rsp+88h] [rbp-19h]
  CLFS_LSN v49; // [rsp+98h] [rbp-9h] BYREF
  _WORD *v50; // [rsp+A0h] [rbp-1h] BYREF
  int v51; // [rsp+A8h] [rbp+7h]
  char v53; // [rsp+110h] [rbp+6Fh]

  v53 = a2;
  v4 = a2;
  v5 = (_QWORD *)(a1 + 168);
  v6 = (CLFS_LSN *)a4;
  v7 = a3;
  v8 = a1;
  v48 = a2 & 1;
  v9 = v48 != 0;
  v41 = 0;
  PoolWithTag = 0LL;
  v46 = 0LL;
  for ( i = v48 != 0; ; v9 = i )
  {
    if ( !v9 )
    {
      KeWaitForSingleObject(*(PVOID *)(v8 + 184), Executive, 0, 0, 0LL);
      i = 1;
    }
    if ( (_QWORD *)*v5 == v5 )
      break;
    v13 = *(_QWORD *)(v8 + 176);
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
    v16 = *(_QWORD **)(v13 + 8);
    v5 = (_QWORD *)(v8 + 168);
    if ( v16 == (_QWORD *)(v8 + 168) )
    {
      v24 = 0;
    }
    else
    {
      v17 = v16;
      do
      {
        if ( !PoolWithTag )
          v4 = (unsigned int)(v4 + 1);
        v18 = (const CLFS_LSN *)(v17 - 15);
        v19 = *(v17 - 12);
        v17 = (_QWORD *)v17[1];
        v47 = v18;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v19 + 80), 1u);
        v20 = v18 + 5;
        v21 = v18 + 7;
        v22 = ClfsLsnGreater(v21, v20);
        v23 = v20;
        if ( v22 )
          v23 = v21;
        v44 = (CLFS_LSN *)v23;
        v24 = 0;
        if ( ClfsLsnLess(v23, v7) )
          *v7 = *v44;
        if ( ClfsLsnLess(&plsn1, v20) )
          plsn1 = *v20;
        ExReleaseResourceLite((PERESOURCE)(v47[3].ullOffset + 80));
      }
      while ( v17 != v5 );
      v8 = a1;
    }
    if ( (v53 & 2) == 0 )
      goto LABEL_8;
    if ( v41 >= 3u )
      goto LABEL_8;
    if ( !v46 )
    {
      ImplicitTrans = TxfGetImplicitTrans(0LL, v8, v15, &v46);
      if ( ImplicitTrans )
        goto LABEL_8;
    }
    LOBYTE(v24) = v41 != 0;
    LODWORD(v47) = v24;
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
    v44 = (CLFS_LSN *)((char *)PoolWithTag + v26);
    memset(PoolWithTag, 0, (unsigned int)v26);
    *(_DWORD *)(PoolWithTag + 41) = 5767208;
    v27 = 88;
    v42 = 88;
    *((_DWORD *)PoolWithTag + 1) = 22;
    *PoolWithTag = 1;
    if ( *(_QWORD **)(v8 + 176) != v5 )
    {
      v28 = *(_QWORD **)(v8 + 176);
      do
      {
        v29 = (const CLFS_LSN *)(v28 - 15);
        v28 = (_QWORD *)v28[1];
        ExAcquireResourceExclusiveLite((PERESOURCE)(v29[3].ullOffset + 80), 1u);
        v30 = v29 + 5;
        if ( ClfsLsnGreater(v29 + 7, v29 + 5) )
          v30 = v29 + 7;
        v31 = ClfsLsnContainer(v30);
        v32 = v31 + (_DWORD)v47;
        if ( v32 <= ClfsLsnContainer(&plsn1) && (unsigned __int8)TxfTransFreeze(v29, 24LL) )
        {
          v33 = (char *)PoolWithTag + v42;
          v27 = PoolWithTag[41] + v42;
          *((_OWORD *)v33 + 1) = *(_OWORD *)&v29[32].offset.idxRecord;
          *((CLFS_LSN *)v33 + 1) = v29[9];
          *(CLFS_LSN *)v33 = v29[6];
          v42 = v27;
          v34 = v44;
          *((_WORD *)v33 + 16) = (v29[2].offset.idxRecord >> 14) & 0x10 | (8 * (v29[2].offset.idxRecord & 1)) | HIBYTE(v29[2].offset.idxRecord) & 4 | HIBYTE(v29[2].offset.idxRecord) & 2 | ((v29[2].offset.idxRecord & 0x9000000) != 0);
          v34[(unsigned __int16)PoolWithTag[40]++].ullOffset = (ULONGLONG)v29;
        }
        else
        {
          v27 = v42;
        }
        ExReleaseResourceLite((PERESOURCE)(v29[3].ullOffset + 80));
        v5 = (_QWORD *)(v8 + 168);
      }
      while ( (unsigned __int16)PoolWithTag[40] != (_DWORD)v4 && v28 != v5 );
      v7 = a3;
    }
    if ( PoolWithTag[40] )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v8 + 184), 0);
      v51 = v27;
      i = 0;
      v50 = PoolWithTag;
      ullOffset = TxfTransWriteLogArray(v46, (unsigned int)&v50, 1, 0, 0LL, 0, 0, 0, (__int64)&ImplicitTrans);
      plsn1.ullOffset = ullOffset;
      v36 = 0;
      v37 = ImplicitTrans;
      if ( PoolWithTag[40] )
      {
        v38 = v44;
        while ( 1 )
        {
          if ( v37 >= 0 )
            *(_QWORD *)(v38[v36].ullOffset + 56) = ullOffset;
          v49 = v38[v36];
          TxfDereferenceTransaction((__int64 *)&v49, 1);
          if ( ++v36 >= (unsigned int)(unsigned __int16)PoolWithTag[40] )
            break;
          ullOffset = plsn1.ullOffset;
        }
        v8 = a1;
        v7 = a3;
        v5 = (_QWORD *)(a1 + 168);
      }
      if ( v37 < 0 )
        goto LABEL_8;
    }
    v6 = (CLFS_LSN *)a4;
    ++v41;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 132), 4, 4) == 1 )
  {
    v11 = *(CLFS_LSN *)(v8 + 448);
    *v7 = v11;
  }
  else
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v8 + 472));
    v7->ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v8 + 464),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v8 + 472));
    v11 = *v7;
  }
  *v6 = v11;
LABEL_8:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
LABEL_10:
  if ( v46 )
    TxfDereferenceTransaction(&v46, 1);
  if ( (*(_DWORD *)(v8 + 136) & 0x20000) != 0 && ClfsLsnGreater(a4, (const CLFS_LSN *)(v8 + 416)) )
    _InterlockedAnd((volatile signed __int32 *)(v8 + 136), 0xFFFDFFFF);
  LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v8 + 408));
  if ( !(_BYTE)v12 )
  {
    LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v8 + 416));
    if ( !(_BYTE)v12 && (*(_DWORD *)(v8 + 136) & 0x20000) != 0 )
    {
      LOBYTE(v12) = ClfsLsnLess(v7, (const CLFS_LSN *)(v8 + 408));
      if ( (_BYTE)v12 )
      {
        v12 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v8 + 408),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
        v7->ullOffset = v12;
      }
    }
  }
  if ( !v48 && i )
    LOBYTE(v12) = KeReleaseMutex(*(PRKMUTEX *)(v8 + 184), 0);
  return v12;
}
