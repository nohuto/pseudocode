/*
 * XREFs of TxfTransMgrRebuildIsolation @ 0x1C01D124C
 * Callers:
 *     TxfKtmNotification @ 0x1C00259E0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C00497B0 (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C0133BEC (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0133FC8 (TxfTransCleanupOnTransEnd.c)
 *     TxfCloseHandlesForTransaction @ 0x1C0135A58 (TxfCloseHandlesForTransaction.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrRebuildIsolation(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  ULONG_PTR v4; // rax
  __int64 v5; // rbx
  int v6; // r8d
  unsigned int v7; // r9d
  NTSTATUS appended; // eax
  int v9; // r12d
  ULONGLONG *v10; // r12
  ULONGLONG *v11; // rcx
  ULONGLONG **v12; // rax
  CLFS_LSN *i; // rbx
  CLFS_LSN v14; // rax
  int Undo; // [rsp+50h] [rbp-2F8h]
  CLFS_LSN plsn1; // [rsp+58h] [rbp-2F0h] BYREF
  int v18; // [rsp+60h] [rbp-2E8h]
  CLFS_LSN plsn; // [rsp+68h] [rbp-2E0h] BYREF
  int v20; // [rsp+70h] [rbp-2D8h]
  _WORD *v21; // [rsp+80h] [rbp-2C8h]
  LONGLONG rgcbReservation; // [rsp+90h] [rbp-2B8h] BYREF
  __int64 v23; // [rsp+98h] [rbp-2B0h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-2A8h]
  __int64 v25; // [rsp+A8h] [rbp-2A0h]
  __int64 v26; // [rsp+B0h] [rbp-298h]
  char v27[48]; // [rsp+C0h] [rbp-288h] BYREF
  _WORD v28[2]; // [rsp+F0h] [rbp-258h] BYREF
  int v29; // [rsp+F4h] [rbp-254h]
  int v30; // [rsp+F8h] [rbp-250h]
  unsigned int v31; // [rsp+278h] [rbp-D0h]
  unsigned int v32; // [rsp+27Ch] [rbp-CCh]

  v25 = a2;
  Undo = 0;
  plsn1.ullOffset = 0LL;
  v24 = *(_QWORD *)(a2 + 208);
  v3 = v24;
  v21 = v28;
  NtfsInitializeLocalIrpContext(0LL, v28);
  v4 = NtfsInitializeTopLevelIrp((__int64)v27, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v28, v4);
  NtfsSetIrpContextVcb((__int64)v28, *(_QWORD *)(v24 + 16));
  TxfTransFreeze(a2, 1);
  v30 |= 0x10001u;
  v31 = v31 & 0xFFF7FFF7 | 8;
  v32 = v31;
  v5 = *(_QWORD *)(a2 + 48);
  v26 = v5;
  v20 = *(_DWORD *)(a2 + 16);
  v18 = v20;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x1000u);
  TxfFreeAllTopsVersionsForTransactionAtRecovery(a2);
  TxfTransCleanupOnTransEnd((__int64)v28, a2, 0LL, 1, 0);
  plsn = *(CLFS_LSN *)(a2 + 48);
  do
  {
    if ( ClfsLsnNull(&plsn) )
      break;
    plsn1 = plsn;
    Undo = TxfTransDoNextUndo((int)v28);
  }
  while ( Undo >= 0 );
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFEFFF);
  if ( *(_QWORD *)(a2 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v28);
    v29 |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
    v29 &= ~0x200u;
    *(_QWORD *)(a2 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 528));
  }
  v6 = Undo;
  if ( Undo < 0 )
  {
    v7 = 3147737;
LABEL_14:
    TxfHardErrorFcn((__int64)v28, v3, v6, v7);
    goto LABEL_15;
  }
  NtfsPurgeFileRecordCache((__int64)v28);
  v29 |= 0x200u;
  rgcbReservation = 80LL;
  appended = ClfsReserveAndAppendLog(*(PVOID *)(v3 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
  Undo = appended;
  v29 &= ~0x200u;
  if ( appended < 0 )
  {
    v7 = 3147765;
LABEL_13:
    v6 = appended;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(a2 + 288) )
  {
    NtfsPurgeFileRecordCache((__int64)v28);
    v29 |= 0x200u;
    appended = ClfsAllocReservedLog(*(PVOID *)(v3 + 512), *(_DWORD *)(a2 + 288), (PLONGLONG)(a2 + 280));
    Undo = appended;
    v29 &= ~0x200u;
    if ( appended < 0 )
    {
      v7 = 3147793;
      goto LABEL_13;
    }
  }
LABEL_15:
  v9 = v20;
  TxfCloseHandlesForTransaction((__int64)v28, a2, 1);
  *(_QWORD *)(a2 + 48) = v5;
  *(_DWORD *)(a2 + 16) = v9;
  if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a2 + 32)) )
  {
    *(CLFS_LSN *)(a2 + 32) = plsn1;
    KeWaitForSingleObject(*(PVOID *)(v3 + 184), Executive, 0, 0, 0LL);
    v10 = (ULONGLONG *)(a2 + 120);
    v11 = *(ULONGLONG **)(a2 + 120);
    v12 = *(ULONGLONG ***)(a2 + 128);
    if ( v11[1] != a2 + 120 || *v12 != v10 )
      __fastfail(3u);
    *v12 = v11;
    v11[1] = (ULONGLONG)v12;
    for ( i = *(CLFS_LSN **)(v3 + 176);
          i != (CLFS_LSN *)(v3 + 168) && !ClfsLsnGreater(i - 11, &plsn1);
          i = (CLFS_LSN *)i[1].ullOffset )
    {
      ;
    }
    v14 = *i;
    *v10 = i->ullOffset;
    *(_QWORD *)(a2 + 128) = i;
    if ( *(CLFS_LSN **)(v14.ullOffset + 8) != i )
      __fastfail(3u);
    *(_QWORD *)(v14.ullOffset + 8) = v10;
    i->ullOffset = (ULONGLONG)v10;
    KeReleaseMutex(*(PRKMUTEX *)(v3 + 184), 0);
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFDF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x4000u);
  v23 = a2;
  TxfDereferenceTransaction(&v23, 1);
  v30 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v28, 0LL);
  return (unsigned int)Undo;
}
