/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x1C0128690
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     TxfKtmNotification @ 0x1C00259E0 (TxfKtmNotification.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B4BA0 (NtfsUpdateFileNameInParent.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     TxfSetupImplicitTransaction @ 0x1C0128408 (TxfSetupImplicitTransaction.c)
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C012F5CC (TxfActOnAllDirtyFilesInRm.c)
 *     TxfDeleteTxfFo @ 0x1C01330D0 (TxfDeleteTxfFo.c)
 *     TxfGetImplicitTrans @ 0x1C0136980 (TxfGetImplicitTrans.c)
 *     TxfReferenceTransaction @ 0x1C01417A0 (TxfReferenceTransaction.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0144680 (TxfReferenceTransactionForCreate.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01D0F00 (TxfProcessTransactionSummaryRecord.c)
 * Callees:
 *     TxfGetTransactionRequest @ 0x1C0027A98 (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004BC54 (TxfWaitForEnlistmentCompletion.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfTransAllocate @ 0x1C01290A4 (TxfTransAllocate.c)
 *     TxfTransFreeze @ 0x1C0133BEC (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C0133CDC (TxfRemoveTransactionFromList.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(
        volatile signed __int32 *a1,
        GUID *a2,
        struct _KTRANSACTION *a3,
        unsigned int a4,
        __int64 a5,
        GUID **a6)
{
  GUID *v8; // r9
  volatile signed __int32 *v9; // rsi
  __int64 v10; // r12
  GUID **v11; // r15
  struct _ERESOURCE *v12; // rcx
  char v13; // r14
  GUID *v14; // rdi
  char *v15; // r14
  volatile signed __int32 *v16; // rdi
  PVOID *v17; // r14
  GUID *v18; // r14
  PVOID v19; // rdi
  __int64 v20; // rax
  _DWORD *v21; // rdi
  _QWORD *v22; // rdi
  __int64 v23; // rax
  PVOID v24; // rdi
  __int64 v25; // r14
  _DWORD *v26; // rdi
  HANDLE *v27; // r12
  _DWORD *v28; // r15
  struct _KEVENT *v29; // rcx
  int v30; // r8d
  SIZE_T v31; // rax
  int v32; // r8d
  __int64 result; // rax
  int TransactionRequest; // [rsp+50h] [rbp-98h]
  PVOID EnlistmentKey; // [rsp+58h] [rbp-90h] BYREF
  char v36; // [rsp+60h] [rbp-88h]
  __int64 v37[3]; // [rsp+68h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-68h] BYREF
  char v39; // [rsp+F0h] [rbp+8h] BYREF
  GUID *v40; // [rsp+F8h] [rbp+10h]
  char v41; // [rsp+108h] [rbp+20h] BYREF

  v40 = a2;
  v8 = a2;
  v9 = a1;
  TransactionRequest = 0;
  EnlistmentKey = 0LL;
  v39 = 0;
  v41 = 0;
  v10 = (__int64)(a1 + 36);
  v37[1] = (__int64)(a1 + 36);
  v11 = a6;
  *a6 = 0LL;
  do
  {
    if ( !v39 )
    {
      v12 = *(struct _ERESOURCE **)(v10 + 16);
      if ( (a4 & 2) != 0 )
        ExAcquireResourceExclusiveLite(v12, 1u);
      else
        ExAcquireResourceSharedLite(v12, 1u);
      v39 = 1;
      v8 = v40;
    }
    if ( (a4 & 0xC) == 0
      && _InterlockedCompareExchange(v9 + 33, 4, 4) != 1
      && _InterlockedCompareExchange(v9 + 33, 4, 4) != 2 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v30 = 3213731;
        goto LABEL_80;
      }
LABEL_81:
      TransactionRequest = -1072103419;
      goto LABEL_123;
    }
    if ( (v9[34] & 0x1000) != 0 && _InterlockedCompareExchange(v9 + 33, 4, 4) == 2 && (a4 & 4) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072037844, 3213744);
      TransactionRequest = -1072037844;
      goto LABEL_123;
    }
    if ( (v9[34] & 0xA00000) != 0 && _InterlockedCompareExchange(v9 + 33, 4, 4) == 2 && (a4 & 4) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 3213760);
      TransactionRequest = -1073741670;
      goto LABEL_123;
    }
    v13 = 0;
    v36 = 0;
    if ( a3 || v8 || (a4 & 8) == 0 )
    {
      EnlistmentKey = *(PVOID *)(v10 + 8);
      while ( EnlistmentKey )
      {
        if ( (*((_DWORD *)EnlistmentKey + 4) & 0x2000) == 0 || (a4 & 0x40) != 0 )
        {
          if ( a3 && *((struct _KTRANSACTION **)EnlistmentKey + 29) == a3
            || v8 && (v31 = RtlCompareMemory(v8, (char *)EnlistmentKey + 256, 0x10uLL), v31 == 16) )
          {
            v36 = 1;
            goto LABEL_22;
          }
        }
        a1 = (volatile signed __int32 *)*((_QWORD *)EnlistmentKey + 13);
        EnlistmentKey = (PVOID)a1;
        v8 = v40;
      }
    }
    else if ( *((_QWORD *)v9 + 87) )
    {
      EnlistmentKey = (PVOID)*((_QWORD *)v9 + 87);
      v13 = 1;
      v36 = 1;
    }
    if ( v13 )
    {
LABEL_22:
      v14 = (GUID *)EnlistmentKey;
      v15 = (char *)EnlistmentKey + 24;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
      v41 = 1;
      if ( (v14[1].Data1 & 0x20000) != 0 )
      {
        TransactionRequest = TxfWaitForEnlistmentCompletion(a5, (__int64)v14, &v41, v10, &v39);
        EnlistmentKey = 0LL;
        if ( TransactionRequest >= 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741267, 3213880);
          TransactionRequest = -1073741267;
        }
        goto LABEL_123;
      }
      TransactionRequest = TxfGetTransactionRequest((__int64)v14, (a4 & 5) != 0, (a4 & 0x10) != 0);
      if ( TransactionRequest >= 0 )
        *v11 = v14;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v15 + 80LL));
      v41 = 0;
      goto LABEL_26;
    }
    if ( (a4 & 2) != 0 )
    {
      if ( (a4 & 9) == 0 && !TmIsTransactionActive(a3) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_103;
        v32 = 3213961;
        goto LABEL_102;
      }
      if ( (a4 & 1) == 0 && _InterlockedCompareExchange(v9 + 33, 4, 4) != 2 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v30 = 3213974;
LABEL_80:
          NtfsStatusTraceAndDebugInternal(0LL, -1072103419, v30);
        }
        goto LABEL_81;
      }
LABEL_26:
      if ( ((a4 >> 5) & 1) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) )
      {
        if ( a3 )
        {
          v25 = a5;
          if ( a5 )
          {
            v26 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0LL, 5, 0, 1);
            v26[4] |= 0x10000u;
            if ( *a6 )
            {
              *a6 = 0LL;
              if ( (a4 & 0x10) != 0 )
                TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
            }
            *((_QWORD *)v26 + 3) = 0LL;
            *((_QWORD *)v26 + 4) = v9;
            _InterlockedAdd(v9 + 16, 1u);
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v26 + 4) + 48LL), 1u);
            ObfReferenceObject(a3);
            *((_QWORD *)v26 + 5) = a3;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v25, -1073741608, 3214061);
            ExRaiseStatus(-1073741608);
          }
        }
      }
      if ( !EnlistmentKey )
      {
        v18 = (GUID *)TxfTransAllocate(a1, a2, a3, v8);
        EnlistmentKey = v18;
        *a6 = v18;
        if ( (a4 & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)&v18[1], 0x62u);
          v18 = (GUID *)EnlistmentKey;
        }
        if ( v40 )
          v18[16] = *v40;
        else
          TmGetTransactionId(a3, v18 + 16);
        if ( a3 )
        {
          ObfReferenceObject(a3);
          *(_QWORD *)v18[14].Data4 = a3;
        }
        _InterlockedOr((volatile signed __int32 *)&v18[1], 0x2000000u);
        if ( v9 != *(volatile signed __int32 **)(*((_QWORD *)v9 + 2) + 6312LL) && (v9[32] & 0x10) != 0 )
          _InterlockedOr((volatile signed __int32 *)&v18[1], 0x1000000u);
        a1 = (volatile signed __int32 *)_InterlockedIncrement64((volatile signed __int64 *)v9 + 28);
        *((_QWORD *)EnlistmentKey + 38) = a1;
        _InterlockedAdd(v9 + 16, 1u);
        _InterlockedAdd(v9 + 10, 1u);
        v19 = EnlistmentKey;
        v20 = *((_QWORD *)EnlistmentKey + 26);
        if ( v20 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v20 + 40));
          a1 = (volatile signed __int32 *)*((_QWORD *)v19 + 26);
          if ( _InterlockedExchangeAdd(a1 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*((PVOID *)v19 + 26));
        }
        *((_QWORD *)v19 + 26) = v9;
        v21 = EnlistmentKey;
        *((_WORD *)EnlistmentKey + 4) = 1;
        v21[1] = 1;
        if ( (a4 & 1) != 0 )
          v21[1] = 2;
        v22 = EnlistmentKey;
        *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
        v22[6] = CLFS_LSN_NULL_EXT;
        v22[4] = CLFS_LSN_NULL_EXT;
        v22[8] = CLFS_LSN_NULL_EXT;
        v22[37] = CLFS_LSN_NULL_EXT;
        v22[48] = CLFS_LSN_NULL_EXT;
        v22[9] = CLFS_LSN_NULL_EXT;
        v22[23] = v22 + 22;
        v22[22] = v22 + 22;
        v22[41] = v22 + 40;
        v22[40] = v22 + 40;
        if ( (v9[34] & 0x400000) != 0 )
        {
          TxfTransFreeze(v22, 68LL);
          _InterlockedOr((volatile signed __int32 *)&v18[1], 0x10000000u);
        }
        v10 = (__int64)(v9 + 36);
        v23 = *((_QWORD *)v9 + 19);
        if ( v23 )
        {
          v24 = EnlistmentKey;
          *((_QWORD *)EnlistmentKey + 13) = v23;
          *(_QWORD *)(*((_QWORD *)v9 + 19) + 112LL) = v24;
        }
        *((_QWORD *)v9 + 19) = EnlistmentKey;
      }
      if ( ((a4 >> 5) & 1) == 0 )
        goto LABEL_29;
      v16 = (volatile signed __int32 *)EnlistmentKey;
      v17 = (PVOID *)((char *)EnlistmentKey + 240);
      if ( *((_QWORD *)EnlistmentKey + 30) )
        goto LABEL_29;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
      v41 = 1;
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
      v39 = 0;
      _InterlockedOr(v16 + 4, 0x20000u);
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v16 + 3) + 80LL));
      v41 = 0;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v27 = (HANDLE *)((char *)EnlistmentKey + 248);
      TransactionRequest = TmCreateEnlistment(
                             (PHANDLE)EnlistmentKey + 31,
                             0,
                             0xF001Fu,
                             &ObjectAttributes,
                             *((PRKRESOURCEMANAGER *)v9 + 81),
                             a3,
                             0,
                             0x20Eu,
                             EnlistmentKey);
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v16 + 3) + 80LL), 1u);
      v41 = 1;
      _InterlockedAnd(v16 + 4, 0xFFFDFFFF);
      v28 = EnlistmentKey;
      v29 = (struct _KEVENT *)*((_QWORD *)EnlistmentKey + 49);
      if ( v29 )
        KeSetEvent(v29, 0, 0);
      if ( TransactionRequest >= 0 )
      {
        TransactionRequest = ObReferenceObjectByHandle(*v27, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v17, 0LL);
        ++v28[1];
        if ( (v16[4] & 0x200) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 29, 3214368);
          TransactionRequest = 29;
        }
        *((_QWORD *)EnlistmentKey + 47) = MEMORY[0xFFFFF78000000014];
        ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v16 + 3) + 80LL));
        v41 = 0;
LABEL_29:
        v11 = a6;
        goto LABEL_123;
      }
      _InterlockedOr(v16 + 4, 2u);
      if ( (v16[4] & 0x200) != 0 )
      {
        v37[0] = (__int64)EnlistmentKey;
        TxfDereferenceTransaction(v37, 1);
      }
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v16 + 3) + 80LL));
      v41 = 0;
      TxfRemoveTransactionFromList(EnlistmentKey);
      v11 = a6;
      *a6 = 0LL;
      TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
      goto LABEL_123;
    }
    if ( a3 && !TmIsTransactionActive(a3) )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_103:
        TransactionRequest = -1072103421;
        goto LABEL_123;
      }
      v32 = 3213927;
LABEL_102:
      NtfsStatusTraceAndDebugInternal(0LL, -1072103421, v32);
      goto LABEL_103;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103327, 3213931);
    TransactionRequest = -1072103327;
LABEL_123:
    v10 = (__int64)(v9 + 36);
    if ( v39 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v9 + 20));
      v39 = 0;
    }
    if ( v41 )
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    result = (unsigned int)TransactionRequest;
    v8 = v40;
  }
  while ( TransactionRequest == -1073741267 );
  return result;
}
