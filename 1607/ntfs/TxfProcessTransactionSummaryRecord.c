/*
 * XREFs of TxfProcessTransactionSummaryRecord @ 0x1C01DEE30
 * Callers:
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C004773C (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C004A5AC (TxfHandleRecoveryError.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C012CC90 (TxfTransMgrSearchAddTrans.c)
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
  __int16 v17; // cx
  unsigned int v18; // ebp
  CLFS_LSN *v19; // r12
  GUID *v20; // rbx
  unsigned __int8 **v21; // rax
  unsigned __int8 *Data4; // rbx
  __int64 v23; // rcx
  GUID *v25[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+18h]

  v4 = a3 + *(unsigned __int16 *)(a3 + 84);
  v27 = 0;
  v7 = a1;
  v8 = 0;
  for ( i = 0; i < *(unsigned __int16 *)(a3 + 80); v27 = i )
  {
    v10 = TxfTransMgrSearchAddTrans((volatile signed __int32 *)a2, (GUID *)(v4 + 16), 0LL, 0x13u, 0LL, v25);
    v11 = (const CLFS_LSN *)v25[0];
    v8 = v10;
    if ( v10 >= 0 && v25[0] || !TxfRmInForcedRecovery(a2) )
    {
      if ( v8 )
      {
        TxfHardErrorFcn(v7, a2, v8, 0x300445u);
        return v8;
      }
      v17 = *(_WORD *)(v4 + 32);
      v18 = ((unsigned __int8)v17 >> 3) & 1 | ((v17 & 2) << 24) | ((v17 & 1) << 24);
      if ( (v17 & 0x10) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&v11[2], 0x40000u);
        v11 = (const CLFS_LSN *)v25[0];
      }
      v19 = (CLFS_LSN *)&v11[5];
      if ( ClfsLsnNull(v11 + 5) )
      {
        _InterlockedAnd((volatile signed __int32 *)&v11[2], 0xFCFFFFFF);
        _InterlockedOr((volatile signed __int32 *)&v11[2], v18);
        v20 = v25[0];
        *(_QWORD *)&v25[0][3].Data1 = *(_QWORD *)v4;
        *(_QWORD *)v20[4].Data4 = *(_QWORD *)(v4 + 8);
        *(_QWORD *)v20[3].Data4 = *a4;
        *v19 = *(CLFS_LSN *)v4;
        *(_QWORD *)&v20[2].Data1 = *a4;
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        v21 = (unsigned __int8 **)(a2 + 168);
        Data4 = v20[7].Data4;
        v23 = *(_QWORD *)(a2 + 168);
        if ( *(_QWORD *)(v23 + 8) != a2 + 168 )
          __fastfail(3u);
        *(_QWORD *)Data4 = v23;
        *((_QWORD *)Data4 + 1) = v21;
        *(_QWORD *)(v23 + 8) = Data4;
        *v21 = Data4;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 236));
        KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      }
      else
      {
        if ( (v11[2].offset.idxRecord & 0x3000001) == v18 && ClfsLsnEqual(v11 + 6, (const CLFS_LSN *)v4) )
        {
          if ( ClfsLsnEqual(v11 + 9, (const CLFS_LSN *)(v4 + 8)) )
          {
            i = v27;
          }
          else
          {
            if ( ClfsLsnEqual(v11 + 6, v11 + 5) )
              ClfsLsnLess(v11 + 9, (const CLFS_LSN *)(v4 + 8));
            i = v27;
          }
        }
        v11[7] = *(const CLFS_LSN *)a4;
      }
      TxfDereferenceTransaction((__int64 *)v25, 1);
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
