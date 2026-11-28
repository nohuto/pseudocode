/*
 * XREFs of TxfActOnAllDirtyFilesInRm @ 0x1C0136334
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     TxfAdvanceBaseLsn @ 0x1C004E38C (TxfAdvanceBaseLsn.c)
 *     TxfRollforwardUndo @ 0x1C01342D8 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 *     TxfAsyncCheckpoint @ 0x1C01F5B50 (TxfAsyncCheckpoint.c)
 * Callees:
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C00283E4 (TxfReleaseTxfFcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 */

__int64 __fastcall TxfActOnAllDirtyFilesInRm(__int64 a1, __int64 a2, char a3, CLFS_LSN *a4, CLFS_LSN *a5, _QWORD *a6)
{
  int v8; // r12d
  char v9; // cl
  void *v10; // rsi
  int v11; // r15d
  int v12; // edi
  __int64 v13; // rbx
  __int64 v14; // rbx
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rdx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  char v26; // [rsp+40h] [rbp-A8h]
  CLFS_LSN plsn1; // [rsp+58h] [rbp-90h] BYREF
  _QWORD *v28; // [rsp+60h] [rbp-88h]
  __int64 v29; // [rsp+68h] [rbp-80h] BYREF
  PVOID v30; // [rsp+70h] [rbp-78h] BYREF
  CLFS_LSN *plsn2; // [rsp+78h] [rbp-70h]
  __int64 v32; // [rsp+80h] [rbp-68h]
  __int64 v33; // [rsp+88h] [rbp-60h]
  __int128 v34; // [rsp+90h] [rbp-58h] BYREF

  plsn2 = a4;
  v33 = a1;
  v32 = a2;
  v28 = a6;
  v8 = 0;
  v9 = 0;
  v26 = 0;
  v10 = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  if ( a6 )
    *a6 = 0LL;
  v11 = (*(_DWORD *)(a1 + 8) & 1) == 0;
  v12 = ~*(_DWORD *)(a1 + 8) & 0x10000;
  *(_DWORD *)(a1 + 8) |= 0x10001u;
  if ( (a3 & 2) != 0 )
  {
    if ( !a5 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
      plsn1 = *(CLFS_LSN *)(a2 + 8920);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
      goto LABEL_11;
    }
    plsn1 = *a5;
  }
  while ( 1 )
  {
    if ( !v9 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 856LL), Executive, 0, 0, 0LL);
      v26 = 1;
    }
    v13 = *(_QWORD *)(a2 + 632);
    if ( v13 == a2 + 632 )
      break;
    v14 = v13 - 104;
    v30 = (PVOID)v14;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(v14 + 120)) )
    {
      v15 = (_QWORD *)(v14 + 104);
      v16 = *v15;
      v17 = (_QWORD *)v15[1];
      if ( *(_QWORD **)(*v15 + 8LL) != v15 || (_QWORD *)*v17 != v15 )
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      v15[1] = v15;
      *v15 = v15;
      TxfReleaseTxfFcbCheckDelete(&v30);
    }
    else
    {
      if ( (a3 & 2) != 0 )
      {
        if ( !plsn2 || !ClfsLsnGreater((const CLFS_LSN *)(v14 + 120), plsn2) )
        {
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6296LL));
          ++*(_WORD *)(v14 + 16);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6296LL));
          v10 = (void *)v14;
          KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
          v26 = 0;
          while ( 1 )
          {
            do
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
              v18 = TxfActOnFile(a1, 0, &plsn1, a2);
              v8 = v18;
              if ( !v18 )
              {
                TxfDereferenceTxfFcb(v10);
                v10 = 0LL;
                goto LABEL_11;
              }
              if ( v18 != -30 )
                goto LABEL_39;
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
              v19 = *(_QWORD *)(v14 + 24);
            }
            while ( !v19 );
            if ( !v28 )
              goto LABEL_31;
            if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL), 0) )
            {
              ++*(_DWORD *)(*(_QWORD *)(v14 + 24) + 4LL);
              *v28 = *(_QWORD *)(v14 + 24);
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 24) + 24LL) + 80LL));
              goto LABEL_31;
            }
            v29 = 0LL;
            v34 = *(_OWORD *)(*(_QWORD *)(v14 + 24) + 256LL);
            ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
            v8 = TxfTransMgrSearchAddTrans(a2, &v34, 0LL, 20LL, 0LL, &v29);
            v20 = v29;
            if ( v29 )
              break;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
            v10 = (void *)v14;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL), 1u);
          ++*(_DWORD *)(v20 + 4);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL));
          *v28 = v20;
          LOBYTE(v21) = 1;
          TxfDereferenceTransaction(&v29, v21);
          v10 = (void *)v14;
        }
LABEL_31:
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
        break;
      }
      if ( (a3 & 1) != 0 )
      {
        v22 = (_QWORD *)(v14 + 104);
        v23 = *(_QWORD *)(v14 + 104);
        v24 = *(_QWORD **)(v14 + 112);
        if ( *(_QWORD *)(v23 + 8) != v14 + 104 || (_QWORD *)*v24 != v22 )
          __fastfail(3u);
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        *(_QWORD *)(v14 + 112) = v14 + 104;
        *v22 = v22;
        *(CLFS_LSN *)(v14 + 120) = CLFS_LSN_INVALID_EXT;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
    }
LABEL_11:
    v9 = v26;
  }
LABEL_39:
  if ( v26 )
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
  if ( v10 )
    TxfDereferenceTxfFcb(v10);
  *(_DWORD *)(a1 + 8) &= ~v12 & ~v11;
  if ( v8 >= 0 && (a3 & 4) != 0 )
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
  return (unsigned int)v8;
}
