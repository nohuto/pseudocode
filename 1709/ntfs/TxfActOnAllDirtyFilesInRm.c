/*
 * XREFs of TxfActOnAllDirtyFilesInRm @ 0x1C0146354
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfAdvanceBaseLsn @ 0x1C005183C (TxfAdvanceBaseLsn.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfRollforwardUndo @ 0x1C01442DC (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfAsyncCheckpoint @ 0x1C02049A4 (TxfAsyncCheckpoint.c)
 * Callees:
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C002C1F4 (TxfReleaseTxfFcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0125B88 (TxfTransMgrSearchAddTrans.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     TxfDereferenceTxfFcb @ 0x1C0168BDC (TxfDereferenceTxfFcb.c)
 */

__int64 __fastcall TxfActOnAllDirtyFilesInRm(
        __int64 a1,
        __int64 a2,
        char a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        volatile signed __int32 **a6)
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
  volatile signed __int32 *v20; // rsi
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  char v25; // [rsp+40h] [rbp-A8h]
  CLFS_LSN plsn1; // [rsp+58h] [rbp-90h] BYREF
  volatile signed __int32 **v27; // [rsp+60h] [rbp-88h]
  volatile signed __int32 *v28; // [rsp+68h] [rbp-80h] BYREF
  PVOID v29; // [rsp+70h] [rbp-78h] BYREF
  CLFS_LSN *plsn2; // [rsp+78h] [rbp-70h]
  __int64 v31; // [rsp+80h] [rbp-68h]
  __int64 v32; // [rsp+88h] [rbp-60h]
  GUID v33; // [rsp+90h] [rbp-58h] BYREF

  plsn2 = a4;
  v32 = a1;
  v31 = a2;
  v27 = a6;
  v8 = 0;
  v9 = 0;
  v25 = 0;
  v10 = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  if ( a6 )
    *a6 = 0LL;
  v11 = (*(_DWORD *)(a1 + 8) & 1) == 0;
  v12 = ~*(_DWORD *)(a1 + 8) & 0x10000;
  *(_DWORD *)(a1 + 8) |= 0x10001u;
  if ( (a3 & 2) == 0 )
    goto LABEL_7;
  if ( a5 )
  {
    plsn1 = *a5;
    goto LABEL_7;
  }
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
  plsn1 = *(CLFS_LSN *)(a2 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
LABEL_6:
  while ( 1 )
  {
    v9 = v25;
LABEL_7:
    if ( !v9 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 856LL), Executive, 0, 0, 0LL);
      v25 = 1;
    }
    v13 = *(_QWORD *)(a2 + 632);
    if ( v13 == a2 + 632 )
      break;
    v14 = v13 - 104;
    v29 = (PVOID)v14;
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
      TxfReleaseTxfFcbCheckDelete(&v29);
    }
    else
    {
      if ( (a3 & 2) != 0 )
      {
        if ( !plsn2 || !ClfsLsnGreater((const CLFS_LSN *)(v14 + 120), plsn2) )
        {
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6232LL));
          ++*(_WORD *)(v14 + 16);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6232LL));
          v10 = (void *)v14;
          KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
          v25 = 0;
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
                goto LABEL_6;
              }
              if ( v18 != -30 )
                goto LABEL_39;
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
              v19 = *(_QWORD *)(v14 + 24);
            }
            while ( !v19 );
            if ( !v27 )
              goto LABEL_31;
            if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL), 0) )
            {
              ++*(_DWORD *)(*(_QWORD *)(v14 + 24) + 4LL);
              *v27 = *(volatile signed __int32 **)(v14 + 24);
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 24) + 24LL) + 80LL));
              goto LABEL_31;
            }
            v28 = 0LL;
            v33 = *(GUID *)(*(_QWORD *)(v14 + 24) + 256LL);
            ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
            v8 = TxfTransMgrSearchAddTrans(a2, &v33, 0LL, 20, 0LL, &v28);
            v20 = v28;
            if ( v28 )
              break;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
            v10 = (void *)v14;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 80LL), 1u);
          ++*((_DWORD *)v20 + 1);
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v20 + 3) + 80LL));
          *v27 = v20;
          TxfDereferenceTransaction((__int64 *)&v28, 1);
          v10 = (void *)v14;
        }
LABEL_31:
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
        break;
      }
      if ( (a3 & 1) != 0 )
      {
        v21 = (_QWORD *)(v14 + 104);
        v22 = *(_QWORD *)(v14 + 104);
        v23 = *(_QWORD **)(v14 + 112);
        if ( *(_QWORD *)(v22 + 8) != v14 + 104 || (_QWORD *)*v23 != v21 )
          __fastfail(3u);
        *v23 = v22;
        *(_QWORD *)(v22 + 8) = v23;
        *(_QWORD *)(v14 + 112) = v14 + 104;
        *v21 = v21;
        *(CLFS_LSN *)(v14 + 120) = CLFS_LSN_INVALID_EXT;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
    }
  }
LABEL_39:
  if ( v25 )
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
  if ( v10 )
    TxfDereferenceTxfFcb(v10);
  *(_DWORD *)(a1 + 8) &= ~v12 & ~v11;
  if ( v8 >= 0 && (a3 & 4) != 0 )
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
  return (unsigned int)v8;
}
