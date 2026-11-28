/*
 * XREFs of TxfTransMgrRebuildIsolation @ 0x1C01F12E8
 * Callers:
 *     TxfKtmNotification @ 0x1C00279A0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C004D2D0 (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C014C43C (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C014C82C (TxfTransCleanupOnTransEnd.c)
 *     TxfCloseHandlesForTransaction @ 0x1C014E464 (TxfCloseHandlesForTransaction.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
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
  CLFS_LSN *v10; // r12
  CLFS_LSN *v11; // rcx
  CLFS_LSN **v12; // rax
  CLFS_LSN *i; // rbx
  CLFS_LSN v14; // rax
  __int64 v15; // r8
  int Undo; // [rsp+50h] [rbp-2E8h]
  CLFS_LSN plsn1; // [rsp+58h] [rbp-2E0h] BYREF
  int v19; // [rsp+60h] [rbp-2D8h]
  int v20; // [rsp+64h] [rbp-2D4h]
  CLFS_LSN plsn; // [rsp+68h] [rbp-2D0h] BYREF
  _WORD *v22; // [rsp+70h] [rbp-2C8h]
  LONGLONG rgcbReservation; // [rsp+80h] [rbp-2B8h] BYREF
  __int64 v24; // [rsp+88h] [rbp-2B0h]
  __int64 v25; // [rsp+90h] [rbp-2A8h]
  __int64 v26; // [rsp+98h] [rbp-2A0h]
  __int64 v27; // [rsp+A0h] [rbp-298h] BYREF
  char v28[48]; // [rsp+B0h] [rbp-288h] BYREF
  _WORD v29[2]; // [rsp+E0h] [rbp-258h] BYREF
  int v30; // [rsp+E4h] [rbp-254h]
  int v31; // [rsp+E8h] [rbp-250h]
  unsigned int v32; // [rsp+268h] [rbp-D0h]
  unsigned int v33; // [rsp+26Ch] [rbp-CCh]

  v26 = a2;
  Undo = 0;
  plsn1.ullOffset = 0LL;
  v24 = *(_QWORD *)(a2 + 208);
  v3 = v24;
  v22 = v29;
  NtfsInitializeLocalIrpContext(0LL, v29);
  v4 = NtfsInitializeTopLevelIrp((__int64)v28, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v29, v4);
  NtfsSetIrpContextVcb((__int64)v29, *(_QWORD *)(v24 + 16));
  TxfTransFreeze(a2, 1);
  v31 |= 0x10001u;
  v32 = v32 & 0xFFF7FFF7 | 8;
  v33 = v32;
  v5 = *(_QWORD *)(a2 + 48);
  v25 = v5;
  v19 = *(_DWORD *)(a2 + 16);
  v20 = v19;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x1000u);
  TxfFreeAllTopsVersionsForTransactionAtRecovery(a2);
  TxfTransCleanupOnTransEnd((__int64)v29, a2, 0LL, 1, 0);
  plsn = *(CLFS_LSN *)(a2 + 48);
  do
  {
    if ( ClfsLsnNull(&plsn) )
      break;
    plsn1 = plsn;
    Undo = TxfTransDoNextUndo((int)v29);
  }
  while ( Undo >= 0 );
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFEFFF);
  if ( *(_QWORD *)(a2 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v29);
    v30 |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
    v30 &= ~0x200u;
    *(_QWORD *)(a2 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 528));
  }
  v6 = Undo;
  if ( Undo < 0 )
  {
    v7 = 3147737;
LABEL_14:
    TxfHardErrorFcn((__int64)v29, v3, v6, v7);
    goto LABEL_15;
  }
  NtfsPurgeFileRecordCache((__int64)v29);
  v30 |= 0x200u;
  rgcbReservation = 80LL;
  appended = ClfsReserveAndAppendLog(*(PVOID *)(v3 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
  Undo = appended;
  v30 &= ~0x200u;
  if ( appended < 0 )
  {
    v7 = 3147765;
LABEL_13:
    v6 = appended;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(a2 + 288) )
  {
    NtfsPurgeFileRecordCache((__int64)v29);
    v30 |= 0x200u;
    appended = ClfsAllocReservedLog(*(PVOID *)(v3 + 512), *(_DWORD *)(a2 + 288), (PLONGLONG)(a2 + 280));
    Undo = appended;
    v30 &= ~0x200u;
    if ( appended < 0 )
    {
      v7 = 3147793;
      goto LABEL_13;
    }
  }
LABEL_15:
  v9 = v19;
  TxfCloseHandlesForTransaction((__int64)v29, a2, 1);
  *(_QWORD *)(a2 + 48) = v5;
  *(_DWORD *)(a2 + 16) = v9;
  if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a2 + 32)) )
  {
    *(CLFS_LSN *)(a2 + 32) = plsn1;
    KeWaitForSingleObject(*(PVOID *)(v3 + 184), Executive, 0, 0, 0LL);
    v10 = (CLFS_LSN *)(a2 + 120);
    v11 = *(CLFS_LSN **)(a2 + 120);
    v12 = *(CLFS_LSN ***)(a2 + 128);
    if ( v11[1].ullOffset != a2 + 120 || *v12 != v10 )
      __fastfail(3u);
    *v12 = v11;
    v11[1].ullOffset = (ULONGLONG)v12;
    for ( i = *(CLFS_LSN **)(v3 + 176);
          i != (CLFS_LSN *)(v3 + 168) && !ClfsLsnGreater(i - 11, &plsn1);
          i = (CLFS_LSN *)i[1].ullOffset )
    {
      ;
    }
    v14 = *i;
    if ( *(CLFS_LSN **)(i->ullOffset + 8) != i )
      __fastfail(3u);
    *v10 = v14;
    *(_QWORD *)(a2 + 128) = i;
    *(_QWORD *)(v14.ullOffset + 8) = v10;
    i->ullOffset = (ULONGLONG)v10;
    KeReleaseMutex(*(PRKMUTEX *)(v3 + 184), 0);
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFDF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x4000u);
  v27 = a2;
  TxfDereferenceTransaction(&v27, 1);
  v31 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v29, 0LL, v15);
  return (unsigned int)Undo;
}
