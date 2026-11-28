/*
 * XREFs of TxfComputeTargetLsnsForCheckpoint @ 0x1C01483A4
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004E18C (TxfFsctlRollforwardUndo.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfAsyncCheckpoint @ 0x1C02049A4 (TxfAsyncCheckpoint.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C0142240 (TxfTransFreeze.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfGetImplicitTrans @ 0x1C016C068 (TxfGetImplicitTrans.c)
 */

char __fastcall TxfComputeTargetLsnsForCheckpoint(__int64 a1, unsigned int a2, CLFS_LSN *a3, const CLFS_LSN *a4)
{
  __int64 v4; // r13
  _QWORD *v5; // rdi
  CLFS_LSN *v6; // rbx
  CLFS_LSN *v7; // r12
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
  _QWORD *v28; // r12
  __int64 v29; // rsi
  const CLFS_LSN *v30; // rdi
  CLFS_CONTAINER_ID v31; // eax
  CLFS_CONTAINER_ID v32; // ebx
  bool v33; // al
  __int16 v34; // cx
  char *v35; // r8
  unsigned int v36; // edx
  __int64 ullOffset; // rax
  int v38; // ebx
  int v39; // esi
  CLFS_LSN *v40; // r12
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-79h]
  int v43; // [rsp+30h] [rbp-71h]
  int v44; // [rsp+38h] [rbp-69h]
  int v45; // [rsp+40h] [rbp-61h]
  int *p_ImplicitTrans; // [rsp+48h] [rbp-59h]
  char v47; // [rsp+58h] [rbp-49h]
  unsigned __int8 v48; // [rsp+59h] [rbp-48h]
  unsigned __int16 v49; // [rsp+5Ah] [rbp-47h]
  CLFS_LSN plsn1; // [rsp+60h] [rbp-41h] BYREF
  CLFS_LSN *v51; // [rsp+68h] [rbp-39h]
  int ImplicitTrans; // [rsp+70h] [rbp-31h] BYREF
  __int64 v53; // [rsp+78h] [rbp-29h] BYREF
  const CLFS_LSN *v54; // [rsp+80h] [rbp-21h]
  int v55; // [rsp+88h] [rbp-19h]
  CLFS_LSN v56; // [rsp+98h] [rbp-9h] BYREF
  _WORD *v57; // [rsp+A0h] [rbp-1h] BYREF
  int v58; // [rsp+A8h] [rbp+7h]
  char v60; // [rsp+110h] [rbp+6Fh]

  v60 = a2;
  v4 = a2;
  v5 = (_QWORD *)(a1 + 168);
  v6 = (CLFS_LSN *)a4;
  v7 = a3;
  v8 = a2 & 1;
  v9 = a1;
  v55 = a2 & 1;
  v48 = 0;
  PoolWithTag = 0LL;
  v53 = 0LL;
  v47 = a2 & 1;
  while ( 1 )
  {
    if ( !v8 )
    {
      KeWaitForSingleObject(*(PVOID *)(v9 + 184), Executive, 0, 0, 0LL);
      v47 = 1;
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
        v54 = v17;
        v4 = v19;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 80), 1u);
        v20 = v17 + 5;
        v21 = v17 + 7;
        v22 = ClfsLsnGreater(v21, v20);
        v23 = v20;
        if ( v22 )
          v23 = v21;
        v51 = (CLFS_LSN *)v23;
        if ( ClfsLsnLess(v23, v7) )
          *v7 = *v51;
        if ( ClfsLsnLess(&plsn1, v20) )
          plsn1 = *v20;
        ExReleaseResourceLite((PERESOURCE)(v54[3].ullOffset + 80));
      }
      while ( v16 != v5 );
      v9 = a1;
    }
    v24 = 0;
    if ( (v60 & 2) == 0 )
      goto LABEL_8;
    if ( v48 >= 3u )
      goto LABEL_8;
    if ( !v53 )
    {
      ImplicitTrans = TxfGetImplicitTrans(0LL, v9, v15, &v53, Timeout, v43, v44, v45, p_ImplicitTrans);
      if ( ImplicitTrans )
        goto LABEL_8;
    }
    LOBYTE(v24) = v48 != 0;
    LODWORD(v54) = v24;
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
    v51 = (CLFS_LSN *)((char *)PoolWithTag + v26);
    memset(PoolWithTag, 0, (unsigned int)v26);
    *(_DWORD *)(PoolWithTag + 41) = 5767208;
    v27 = 88;
    v49 = 88;
    *((_DWORD *)PoolWithTag + 1) = 22;
    *PoolWithTag = 1;
    if ( *(_QWORD **)(v9 + 176) != v5 )
    {
      v28 = *(_QWORD **)(v9 + 176);
      do
      {
        v29 = (__int64)(v28 - 15);
        v28 = (_QWORD *)v28[1];
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL), 1u);
        v30 = (const CLFS_LSN *)(v29 + 40);
        if ( ClfsLsnGreater((const CLFS_LSN *)(v29 + 56), (const CLFS_LSN *)(v29 + 40)) )
          v30 = (const CLFS_LSN *)(v29 + 56);
        v31 = ClfsLsnContainer(v30);
        v32 = v31 + (_DWORD)v54;
        if ( v32 <= ClfsLsnContainer(&plsn1) && (v33 = TxfTransFreeze(v29, 24), HIBYTE(v34) = 0, v33) )
        {
          v35 = (char *)PoolWithTag + v49;
          v27 = PoolWithTag[41] + v49;
          *((_OWORD *)v35 + 1) = *(_OWORD *)(v29 + 256);
          *((_QWORD *)v35 + 1) = *(_QWORD *)(v29 + 72);
          *(_QWORD *)v35 = *(_QWORD *)(v29 + 48);
          v36 = *(_DWORD *)(v29 + 16);
          v49 = v27;
          LOBYTE(v34) = (v36 & 0x9000000) != 0;
          *((_WORD *)v35 + 16) = (8 * (v36 & 1)) | HIBYTE(v36) & 6 | (v36 >> 14) & 0x10 | v34;
          v51[(unsigned __int16)PoolWithTag[40]++].ullOffset = v29;
        }
        else
        {
          v27 = v49;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL));
        v5 = (_QWORD *)(v9 + 168);
      }
      while ( (unsigned __int16)PoolWithTag[40] != (_DWORD)v4 && v28 != v5 );
      v7 = a3;
    }
    if ( PoolWithTag[40] )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v9 + 184), 0);
      v58 = v27;
      p_ImplicitTrans = &ImplicitTrans;
      v45 = 0;
      v44 = 0;
      v43 = 0;
      Timeout = 0LL;
      v47 = 0;
      v57 = PoolWithTag;
      ullOffset = TxfTransWriteLogArray(v53, &v57, 1LL);
      plsn1.ullOffset = ullOffset;
      v38 = 0;
      v39 = ImplicitTrans;
      if ( PoolWithTag[40] )
      {
        v40 = v51;
        while ( 1 )
        {
          if ( v39 >= 0 )
            *(_QWORD *)(v40[v38].ullOffset + 56) = ullOffset;
          v56 = v40[v38];
          TxfDereferenceTransaction((__int64 *)&v56, 1);
          if ( ++v38 >= (unsigned int)(unsigned __int16)PoolWithTag[40] )
            break;
          ullOffset = plsn1.ullOffset;
        }
        v9 = a1;
        v7 = a3;
        v5 = (_QWORD *)(a1 + 168);
      }
      if ( v39 < 0 )
        goto LABEL_8;
    }
    v8 = v47;
    ++v48;
    v6 = (CLFS_LSN *)a4;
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
  if ( v53 )
    TxfDereferenceTransaction(&v53, 1);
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
  if ( !v55 && v47 )
    LOBYTE(v12) = KeReleaseMutex(*(PRKMUTEX *)(v9 + 184), 0);
  return v12;
}
