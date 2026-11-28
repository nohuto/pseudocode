/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x1C012CC90
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfKtmNotification @ 0x1C004DD50 (TxfKtmNotification.c)
 *     TxfSetupImplicitTransaction @ 0x1C012CB44 (TxfSetupImplicitTransaction.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C013EC70 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfDeleteTxfFo @ 0x1C014B294 (TxfDeleteTxfFo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01DEE30 (TxfProcessTransactionSummaryRecord.c)
 *     TxfGetImplicitTrans @ 0x1C01E96C0 (TxfGetImplicitTrans.c)
 *     TxfReferenceTransaction @ 0x1C01F2870 (TxfReferenceTransaction.c)
 *     TxfReferenceTransactionForCreate @ 0x1C01F2978 (TxfReferenceTransactionForCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetTransactionRequest @ 0x1C003E950 (TxfGetTransactionRequest.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004ED5C (TxfWaitForEnlistmentCompletion.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfTransAllocate @ 0x1C012D65C (TxfTransAllocate.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfRemoveTransactionFromList @ 0x1C01F2BD0 (TxfRemoveTransactionFromList.c)
 *     TxfTransFreeze @ 0x1C01F68C0 (TxfTransFreeze.c)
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
  GUID *v14; // r14
  PVOID v15; // rdi
  __int64 v16; // rax
  _DWORD *v17; // rdi
  _QWORD *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // r8
  _DWORD *v21; // rdi
  char *v22; // r14
  GUID *v23; // rdi
  __int64 v24; // r8
  __int64 v25; // r14
  __int64 v26; // rdi
  PVOID v27; // rdi
  volatile signed __int32 *v28; // rdi
  PVOID *v29; // r14
  HANDLE *v30; // r12
  _DWORD *v31; // r15
  struct _KEVENT *v32; // rcx
  __int64 result; // rax
  int TransactionRequest; // [rsp+50h] [rbp-98h]
  PVOID EnlistmentKey; // [rsp+58h] [rbp-90h] BYREF
  char v36; // [rsp+60h] [rbp-88h]
  __int64 v37[2]; // [rsp+68h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-70h] BYREF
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
      if ( !NtfsStatusDebugFlags )
      {
LABEL_43:
        TransactionRequest = -1072103419;
        goto LABEL_114;
      }
      v20 = 3213732LL;
LABEL_42:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, v20);
      goto LABEL_43;
    }
    if ( (v9[34] & 0x1000) != 0 && _InterlockedCompareExchange(v9 + 33, 4, 4) == 2 && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 3213745LL);
      TransactionRequest = -1072037844;
      goto LABEL_114;
    }
    if ( (v9[34] & 0xA00000) != 0 && _InterlockedCompareExchange(v9 + 33, 4, 4) == 2 && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 3213761LL);
      TransactionRequest = -1073741670;
      goto LABEL_114;
    }
    v13 = 0;
    v36 = 0;
    if ( a3 || v8 || (a4 & 8) == 0 )
    {
      EnlistmentKey = *(PVOID *)(v10 + 8);
      while ( EnlistmentKey )
      {
        if ( ((*((_DWORD *)EnlistmentKey + 4) & 0x2000) == 0 || (a4 & 0x40) != 0)
          && (a3 && *((struct _KTRANSACTION **)EnlistmentKey + 29) == a3
           || v8 && RtlCompareMemory(v8, (char *)EnlistmentKey + 256, 0x10uLL) == 16) )
        {
          v36 = 1;
          goto LABEL_64;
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
LABEL_64:
      v21 = EnlistmentKey;
      v22 = (char *)EnlistmentKey + 24;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
      v41 = 1;
      if ( (v21[4] & 0x20000) != 0 )
      {
        TransactionRequest = TxfWaitForEnlistmentCompletion(a5, (__int64)v21, &v41, v10, &v39);
        EnlistmentKey = 0LL;
        if ( TransactionRequest >= 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 3213881LL);
          TransactionRequest = -1073741267;
        }
        goto LABEL_114;
      }
      v23 = (GUID *)EnlistmentKey;
      TransactionRequest = TxfGetTransactionRequest((__int64)EnlistmentKey, (a4 & 5) != 0, (a4 & 0x10) != 0);
      if ( TransactionRequest >= 0 )
        *v11 = v23;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v22 + 80LL));
      v41 = 0;
      goto LABEL_18;
    }
    if ( (a4 & 2) != 0 )
    {
      if ( (a4 & 9) == 0 && !TmIsTransactionActive(a3) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_77;
        v24 = 3213962LL;
        goto LABEL_76;
      }
      if ( (a4 & 1) == 0 && _InterlockedCompareExchange(v9 + 33, 4, 4) != 2 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v20 = 3213975LL;
        goto LABEL_42;
      }
LABEL_18:
      if ( ((a4 >> 5) & 1) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) )
      {
        if ( a3 )
        {
          v25 = a5;
          if ( a5 )
          {
            v26 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0, 5, 0, 1);
            *(_DWORD *)(v26 + 16) |= 0x10000u;
            if ( *a6 )
            {
              *a6 = 0LL;
              if ( (a4 & 0x10) != 0 )
                TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
            }
            *(_QWORD *)(v26 + 24) = 0LL;
            *(_QWORD *)(v26 + 32) = v9;
            _InterlockedAdd(v9 + 16, 1u);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v26 + 32) + 48LL), 1u);
            ObfReferenceObject(a3);
            *(_QWORD *)(v26 + 40) = a3;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v25, 0xC00000D8, 3214047LL);
            ExRaiseStatus(-1073741608);
          }
        }
      }
      if ( !EnlistmentKey )
      {
        v14 = (GUID *)TxfTransAllocate(a1, a2, a3, v8);
        EnlistmentKey = v14;
        *a6 = v14;
        if ( (a4 & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)&v14[1], 0x62u);
          v14 = (GUID *)EnlistmentKey;
        }
        if ( v40 )
          v14[16] = *v40;
        else
          TmGetTransactionId(a3, v14 + 16);
        if ( a3 )
        {
          ObfReferenceObject(a3);
          *(_QWORD *)v14[14].Data4 = a3;
        }
        _InterlockedOr((volatile signed __int32 *)&v14[1], 0x2000000u);
        if ( v9 != *(volatile signed __int32 **)(*((_QWORD *)v9 + 2) + 6320LL) && (v9[32] & 0x10) != 0 )
          _InterlockedOr((volatile signed __int32 *)&v14[1], 0x1000000u);
        a1 = (volatile signed __int32 *)_InterlockedIncrement64((volatile signed __int64 *)v9 + 28);
        *((_QWORD *)EnlistmentKey + 38) = a1;
        _InterlockedAdd(v9 + 16, 1u);
        _InterlockedAdd(v9 + 10, 1u);
        v15 = EnlistmentKey;
        v16 = *((_QWORD *)EnlistmentKey + 26);
        if ( v16 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v16 + 40));
          a1 = (volatile signed __int32 *)*((_QWORD *)v15 + 26);
          if ( _InterlockedExchangeAdd(a1 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*((PVOID *)v15 + 26));
        }
        *((_QWORD *)v15 + 26) = v9;
        v17 = EnlistmentKey;
        *((_WORD *)EnlistmentKey + 4) = 1;
        v17[1] = 1;
        if ( (a4 & 1) != 0 )
          v17[1] = 2;
        v18 = EnlistmentKey;
        *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
        v18[6] = CLFS_LSN_NULL_EXT;
        v18[4] = CLFS_LSN_NULL_EXT;
        v18[8] = CLFS_LSN_NULL_EXT;
        v18[37] = CLFS_LSN_NULL_EXT;
        v18[48] = CLFS_LSN_NULL_EXT;
        v18[9] = CLFS_LSN_NULL_EXT;
        v18[23] = v18 + 22;
        v18[22] = v18 + 22;
        v18[41] = v18 + 40;
        v18[40] = v18 + 40;
        if ( (v9[34] & 0x400000) != 0 )
        {
          TxfTransFreeze(v18, 68LL);
          _InterlockedOr((volatile signed __int32 *)&v14[1], 0x10000000u);
        }
        v10 = (__int64)(v9 + 36);
        v19 = *((_QWORD *)v9 + 19);
        if ( v19 )
        {
          v27 = EnlistmentKey;
          *((_QWORD *)EnlistmentKey + 13) = v19;
          *(_QWORD *)(*((_QWORD *)v9 + 19) + 112LL) = v27;
        }
        *((_QWORD *)v9 + 19) = EnlistmentKey;
      }
      if ( ((a4 >> 5) & 1) == 0 )
        goto LABEL_36;
      v28 = (volatile signed __int32 *)EnlistmentKey;
      v29 = (PVOID *)((char *)EnlistmentKey + 240);
      if ( *((_QWORD *)EnlistmentKey + 30) )
        goto LABEL_36;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
      v41 = 1;
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
      v39 = 0;
      _InterlockedOr(v28 + 4, 0x20000u);
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 80LL));
      v41 = 0;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v30 = (HANDLE *)((char *)EnlistmentKey + 248);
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
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 80LL), 1u);
      v41 = 1;
      _InterlockedAnd(v28 + 4, 0xFFFDFFFF);
      v31 = EnlistmentKey;
      v32 = (struct _KEVENT *)*((_QWORD *)EnlistmentKey + 49);
      if ( v32 )
        KeSetEvent(v32, 0, 0);
      if ( TransactionRequest >= 0 )
      {
        TransactionRequest = ObReferenceObjectByHandle(*v30, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v29, 0LL);
        ++v31[1];
        if ( (v28[4] & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x1Du, 3214354LL);
          TransactionRequest = 29;
        }
        *((_QWORD *)EnlistmentKey + 47) = MEMORY[0xFFFFF78000000014];
        ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 80LL));
        v41 = 0;
LABEL_36:
        v11 = a6;
        goto LABEL_114;
      }
      _InterlockedOr(v28 + 4, 2u);
      if ( (v28[4] & 0x200) != 0 )
      {
        v37[0] = (__int64)EnlistmentKey;
        TxfDereferenceTransaction(v37, 1);
      }
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 80LL));
      v41 = 0;
      TxfRemoveTransactionFromList(EnlistmentKey);
      v11 = a6;
      *a6 = 0LL;
      TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
      goto LABEL_114;
    }
    if ( a3 && !TmIsTransactionActive(a3) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_77:
        TransactionRequest = -1072103421;
        goto LABEL_114;
      }
      v24 = 3213928LL;
LABEL_76:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, v24);
      goto LABEL_77;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190061, 3213932LL);
    TransactionRequest = -1072103327;
LABEL_114:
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
