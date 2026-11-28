/*
 * XREFs of TxfProcessTransactionSummaryRecord @ 0x1C01F0FA4
 * Callers:
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C004915C (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C004BCF0 (TxfHandleRecoveryError.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 */

__int64 __fastcall TxfProcessTransactionSummaryRecord(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int64 v7; // rbp
  unsigned __int32 v8; // edi
  unsigned int i; // r13d
  int v10; // eax
  const CLFS_LSN *v11; // rbx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  unsigned int v17; // ebp
  CLFS_LSN *v18; // r12
  volatile signed __int32 *v19; // rbx
  _QWORD *v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rcx
  volatile signed __int32 *v24[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v26; // [rsp+A0h] [rbp+18h]

  v4 = a3 + *(unsigned __int16 *)(a3 + 84);
  v26 = 0;
  v7 = a1;
  v8 = 0;
  for ( i = 0; i < *(unsigned __int16 *)(a3 + 80); v26 = i )
  {
    v10 = TxfTransMgrSearchAddTrans((volatile signed __int32 *)a2, v4 + 16, 0LL, 19, 0LL, v24);
    v11 = (const CLFS_LSN *)v24[0];
    v8 = v10;
    if ( v10 >= 0 && v24[0] || !TxfRmInForcedRecovery(a2) )
    {
      if ( v8 )
      {
        TxfHardErrorFcn(v7, a2, v8, 0x300445u);
        return v8;
      }
      v17 = (*(unsigned __int16 *)(v4 + 32) >> 3) & 1 | ((*(_WORD *)(v4 + 32) & 3) << 24);
      if ( (*(_WORD *)(v4 + 32) & 0x10) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&v11[2], 0x40000u);
        v11 = (const CLFS_LSN *)v24[0];
      }
      v18 = (CLFS_LSN *)&v11[5];
      if ( ClfsLsnNull(v11 + 5) )
      {
        _InterlockedAnd((volatile signed __int32 *)&v11[2], 0xFCFFFFFF);
        _InterlockedOr((volatile signed __int32 *)&v11[2], v17);
        v19 = v24[0];
        *((_QWORD *)v24[0] + 6) = *(_QWORD *)v4;
        *((_QWORD *)v19 + 9) = *(_QWORD *)(v4 + 8);
        *((_QWORD *)v19 + 7) = *a4;
        *v18 = *(CLFS_LSN *)v4;
        *((_QWORD *)v19 + 4) = *a4;
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        v20 = (_QWORD *)(a2 + 168);
        v21 = v19 + 30;
        v22 = *(_QWORD *)(a2 + 168);
        if ( *(_QWORD *)(v22 + 8) != a2 + 168 )
          __fastfail(3u);
        *v21 = v22;
        v21[1] = v20;
        *(_QWORD *)(v22 + 8) = v21;
        *v20 = v21;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 236));
        KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      }
      else
      {
        if ( (v11[2].offset.idxRecord & 0x3000001) == v17 && ClfsLsnEqual(v11 + 6, (const CLFS_LSN *)v4) )
        {
          if ( ClfsLsnEqual(v11 + 9, (const CLFS_LSN *)(v4 + 8)) )
          {
            i = v26;
          }
          else
          {
            if ( ClfsLsnEqual(v11 + 6, v11 + 5) )
              ClfsLsnLess(v11 + 9, (const CLFS_LSN *)(v4 + 8));
            i = v26;
          }
        }
        v11[7] = *(const CLFS_LSN *)a4;
      }
      TxfDereferenceTransaction((__int64 *)v24, 1);
      v7 = a1;
    }
    else
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 1079, "Status", v8);
      if ( v8 == -1073741801
        || (v12 = v8 + 1073741697, (unsigned int)v12 <= 0x22) && (v13 = 0x408000001LL, _bittest64(&v13, v12)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v8 == -1072037845
             || v8 == -1073741202
             || v8 == -1073741435
             || v8 == -1073741496
             || (v14 = v8 + 1073741667, (unsigned int)v14 <= 0x23) && (v15 = 0x800000041LL, _bittest64(&v15, v14))
             || v8 + 1073741811 <= 0x15 && (v16 = 2097219, _bittest(&v16, v8 + 1073741811))
             || v8 == -2147483626
             || v8 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      TxfHandleRecoveryError(v7, a2, 256, v8, (__int16 *)a3);
      v8 = 0;
    }
    ++i;
    v4 += *(unsigned __int16 *)(a3 + 82);
  }
  return v8;
}
