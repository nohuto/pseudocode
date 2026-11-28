/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x1C0144CD8
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     TxfKtmNotification @ 0x1C00279A0 (TxfKtmNotification.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00DABFC (NtfsUpdateFileNameInParent.c)
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0136334 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfSetupImplicitTransaction @ 0x1C0144A48 (TxfSetupImplicitTransaction.c)
 *     TxfDeleteTxfFo @ 0x1C014B980 (TxfDeleteTxfFo.c)
 *     TxfGetImplicitTrans @ 0x1C014F2E4 (TxfGetImplicitTrans.c)
 *     TxfReferenceTransaction @ 0x1C0158AA0 (TxfReferenceTransaction.c)
 *     TxfReferenceTransactionForCreate @ 0x1C015A98C (TxfReferenceTransactionForCreate.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01F0FA4 (TxfProcessTransactionSummaryRecord.c)
 * Callees:
 *     TxfGetTransactionRequest @ 0x1C0029168 (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004F848 (TxfWaitForEnlistmentCompletion.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransAllocate @ 0x1C01456C8 (TxfTransAllocate.c)
 *     TxfTransFreeze @ 0x1C014C43C (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C014C530 (TxfRemoveTransactionFromList.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(
        volatile signed __int32 *a1,
        __int64 a2,
        void *a3,
        char a4,
        __int64 a5,
        volatile signed __int32 **a6)
{
  const void *v8; // r9
  volatile signed __int32 *v9; // r14
  __int64 v10; // r12
  volatile signed __int32 **v11; // r15
  struct _ERESOURCE *v12; // rcx
  char v13; // si
  volatile signed __int32 *v14; // rdi
  char *v15; // rsi
  volatile signed __int32 *v16; // rax
  GUID *v17; // rsi
  PVOID v18; // rdi
  __int64 v19; // rax
  _DWORD *v20; // rdi
  _QWORD *v21; // rdi
  __int64 v22; // rax
  volatile signed __int32 *v23; // rdi
  PVOID *v24; // rsi
  __int64 v25; // rsi
  _DWORD *v26; // rdi
  PVOID v27; // rdi
  HANDLE *v28; // r12
  _DWORD *v29; // r15
  struct _KEVENT *v30; // rcx
  __int64 v31; // r8
  SIZE_T v32; // rax
  __int64 v33; // r8
  __int64 result; // rax
  int TransactionRequest; // [rsp+50h] [rbp-98h]
  PVOID EnlistmentKey; // [rsp+58h] [rbp-90h] BYREF
  char v37; // [rsp+60h] [rbp-88h]
  __int64 v38[2]; // [rsp+68h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-70h] BYREF
  char v40; // [rsp+F0h] [rbp+8h] BYREF
  GUID *v41; // [rsp+F8h] [rbp+10h]
  char v42; // [rsp+108h] [rbp+20h] BYREF

  v41 = (GUID *)a2;
  v8 = (const void *)a2;
  v9 = a1;
  TransactionRequest = 0;
  EnlistmentKey = 0LL;
  v40 = 0;
  v42 = 0;
  v10 = (__int64)(a1 + 36);
  v38[1] = (__int64)(a1 + 36);
  v11 = a6;
  *a6 = 0LL;
  do
  {
    if ( !v40 )
    {
      v12 = *(struct _ERESOURCE **)(v10 + 16);
      if ( (a4 & 2) != 0 )
        ExAcquireResourceExclusiveLite(v12, 1u);
      else
        ExAcquireResourceSharedLite(v12, 1u);
      v40 = 1;
      v8 = v41;
    }
    if ( (a4 & 0xC) == 0
      && _InterlockedCompareExchange(v9 + 33, 4, 4) != 1
      && _InterlockedCompareExchange(v9 + 33, 4, 4) != 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v31 = 3213731LL;
        goto LABEL_76;
      }
LABEL_77:
      TransactionRequest = -1072103419;
      goto LABEL_119;
    }
    if ( (v9[34] & 0x1000) != 0 && _InterlockedCompareExchange(v9 + 33, 4, 4) == 2 && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 3213744LL);
      TransactionRequest = -1072037844;
      goto LABEL_119;
    }
    if ( (v9[34] & 0xA00000) != 0 && _InterlockedCompareExchange(v9 + 33, 4, 4) == 2 && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 3213760LL);
      TransactionRequest = -1073741670;
      goto LABEL_119;
    }
    v13 = 0;
    v37 = 0;
    if ( a3 || v8 || (a4 & 8) == 0 )
    {
      EnlistmentKey = *(PVOID *)(v10 + 8);
      while ( EnlistmentKey )
      {
        if ( (*((_DWORD *)EnlistmentKey + 4) & 0x2000) == 0 || (a4 & 0x40) != 0 )
        {
          if ( a3 && *((void **)EnlistmentKey + 29) == a3
            || v8 && (v32 = RtlCompareMemory(v8, (char *)EnlistmentKey + 256, 0x10uLL), v32 == 16) )
          {
            v37 = 1;
            goto LABEL_27;
          }
        }
        a1 = (volatile signed __int32 *)*((_QWORD *)EnlistmentKey + 13);
        EnlistmentKey = (PVOID)a1;
        v8 = v41;
      }
    }
    else if ( *((_QWORD *)v9 + 87) )
    {
      EnlistmentKey = (PVOID)*((_QWORD *)v9 + 87);
      v13 = 1;
      v37 = 1;
    }
    if ( v13 )
    {
LABEL_27:
      v14 = (volatile signed __int32 *)EnlistmentKey;
      v15 = (char *)EnlistmentKey + 24;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
      v42 = 1;
      if ( (v14[4] & 0x20000) == 0 )
      {
        TransactionRequest = TxfGetTransactionRequest((__int64)v14, (a4 & 5) != 0, (a4 & 0x10) != 0);
        if ( TransactionRequest >= 0 )
          *v11 = v14;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v15 + 80LL));
        v42 = 0;
LABEL_31:
        if ( (a4 & 0x20) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) )
        {
          if ( a3 )
          {
            v25 = a5;
            if ( a5 )
            {
              v26 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0LL, 5, 0, 1);
              v26[4] |= 0x10000u;
              if ( *v11 )
              {
                *v11 = 0LL;
                if ( (a4 & 0x10) != 0 )
                  TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
              }
              *((_QWORD *)v26 + 3) = 0LL;
              *((_QWORD *)v26 + 4) = v9;
              _InterlockedAdd(v9 + 16, 1u);
              _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v26 + 4) + 48LL), 1u);
              ObfReferenceObject(a3);
              *((_QWORD *)v26 + 5) = a3;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v25, 0xC00000D8, 3214046LL);
              ExRaiseStatus(-1073741608);
            }
          }
        }
        if ( !EnlistmentKey )
        {
          v16 = (volatile signed __int32 *)TxfTransAllocate(a1, a2, a3, v8);
          v17 = (GUID *)v16;
          EnlistmentKey = (PVOID)v16;
          *v11 = v16;
          if ( (a4 & 1) != 0 )
          {
            _InterlockedOr(v16 + 4, 0x62u);
            v17 = (GUID *)EnlistmentKey;
          }
          if ( v41 )
            v17[16] = *v41;
          else
            TmGetTransactionId((PKTRANSACTION)a3, v17 + 16);
          if ( a3 )
          {
            ObfReferenceObject(a3);
            *(_QWORD *)v17[14].Data4 = a3;
          }
          _InterlockedOr((volatile signed __int32 *)&v17[1], 0x2000000u);
          if ( v9 != *(volatile signed __int32 **)(*((_QWORD *)v9 + 2) + 6368LL) && (v9[32] & 0x10) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v17[1], 0x1000000u);
          a2 = 1LL;
          a1 = (volatile signed __int32 *)_InterlockedIncrement64((volatile signed __int64 *)(v10 + 80));
          *((_QWORD *)EnlistmentKey + 38) = a1;
          _InterlockedAdd(v9 + 16, 1u);
          _InterlockedAdd(v9 + 10, 1u);
          v18 = EnlistmentKey;
          v19 = *((_QWORD *)EnlistmentKey + 26);
          if ( v19 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v19 + 40));
            a1 = (volatile signed __int32 *)*((_QWORD *)v18 + 26);
            if ( _InterlockedExchangeAdd(a1 + 16, 0xFFFFFFFF) == 1 )
            {
              TxfDeleteTxfRmcb(*((PVOID *)v18 + 26));
              a2 = 1LL;
            }
          }
          *((_QWORD *)v18 + 26) = v9;
          v20 = EnlistmentKey;
          *((_WORD *)EnlistmentKey + 4) = 1;
          v20[1] = 1;
          if ( (a4 & 1) != 0 )
            v20[1] = 2;
          v21 = EnlistmentKey;
          *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
          v21[6] = CLFS_LSN_NULL_EXT;
          v21[4] = CLFS_LSN_NULL_EXT;
          v21[8] = CLFS_LSN_NULL_EXT;
          v21[37] = CLFS_LSN_NULL_EXT;
          v21[48] = CLFS_LSN_NULL_EXT;
          v21[9] = CLFS_LSN_NULL_EXT;
          v21[23] = v21 + 22;
          v21[22] = v21 + 22;
          v21[41] = v21 + 40;
          v21[40] = v21 + 40;
          if ( (v9[34] & 0x400000) != 0 )
          {
            TxfTransFreeze(v21, 68LL);
            _InterlockedOr((volatile signed __int32 *)&v17[1], 0x10000000u);
          }
          v22 = *(_QWORD *)(v10 + 8);
          if ( v22 )
          {
            v27 = EnlistmentKey;
            *((_QWORD *)EnlistmentKey + 13) = v22;
            *(_QWORD *)(*(_QWORD *)(v10 + 8) + 112LL) = v27;
          }
          *(_QWORD *)(v10 + 8) = EnlistmentKey;
          v11 = a6;
        }
        if ( (a4 & 0x20) != 0 )
        {
          v23 = (volatile signed __int32 *)EnlistmentKey;
          v24 = (PVOID *)((char *)EnlistmentKey + 240);
          if ( !*((_QWORD *)EnlistmentKey + 30) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
            v42 = 1;
            ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
            v40 = 0;
            _InterlockedOr(v23 + 4, 0x20000u);
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v23 + 3) + 80LL));
            v42 = 0;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 512;
            ObjectAttributes.ObjectName = 0LL;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v28 = (HANDLE *)((char *)EnlistmentKey + 248);
            TransactionRequest = TmCreateEnlistment(
                                   (PHANDLE)EnlistmentKey + 31,
                                   0,
                                   0xF001Fu,
                                   &ObjectAttributes,
                                   *((PRKRESOURCEMANAGER *)v9 + 81),
                                   (PKTRANSACTION)a3,
                                   0,
                                   0x20Eu,
                                   EnlistmentKey);
            ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v23 + 3) + 80LL), 1u);
            v42 = 1;
            _InterlockedAnd(v23 + 4, 0xFFFDFFFF);
            v29 = EnlistmentKey;
            v30 = (struct _KEVENT *)*((_QWORD *)EnlistmentKey + 49);
            if ( v30 )
              KeSetEvent(v30, 0, 0);
            if ( TransactionRequest < 0 )
            {
              _InterlockedOr(v23 + 4, 2u);
              if ( (v23[4] & 0x200) != 0 )
              {
                v38[0] = (__int64)EnlistmentKey;
                TxfDereferenceTransaction(v38, 1);
              }
              ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v23 + 3) + 80LL));
              v42 = 0;
              TxfRemoveTransactionFromList(EnlistmentKey);
              v11 = a6;
              *a6 = 0LL;
              TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
              v10 = (__int64)(v9 + 36);
            }
            else
            {
              TransactionRequest = ObReferenceObjectByHandle(*v28, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v24, 0LL);
              ++v29[1];
              if ( (v23[4] & 0x200) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0x1Du, 3214353LL);
                TransactionRequest = 29;
              }
              *((_QWORD *)EnlistmentKey + 47) = MEMORY[0xFFFFF78000000014];
              ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v23 + 3) + 80LL));
              v42 = 0;
              v10 = (__int64)(v9 + 36);
              v11 = a6;
            }
          }
        }
        goto LABEL_119;
      }
      TransactionRequest = TxfWaitForEnlistmentCompletion(a5, (__int64)v14, &v42, v10, &v40);
      EnlistmentKey = 0LL;
      if ( TransactionRequest >= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 3213880LL);
        TransactionRequest = -1073741267;
      }
    }
    else
    {
      if ( (a4 & 2) != 0 )
      {
        if ( (a4 & 9) == 0 && !TmIsTransactionActive((PKTRANSACTION)a3) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_99;
          v33 = 3213961LL;
          goto LABEL_98;
        }
        if ( (a4 & 1) == 0 && _InterlockedCompareExchange(v9 + 33, 4, 4) != 2 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v31 = 3213974LL;
LABEL_76:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, v31);
          }
          goto LABEL_77;
        }
        goto LABEL_31;
      }
      if ( a3 && !TmIsTransactionActive((PKTRANSACTION)a3) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_99:
          TransactionRequest = -1072103421;
          goto LABEL_119;
        }
        v33 = 3213927LL;
LABEL_98:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, v33);
        goto LABEL_99;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190061, 3213931LL);
      TransactionRequest = -1072103327;
    }
LABEL_119:
    if ( v40 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
      v40 = 0;
    }
    if ( v42 )
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    result = (unsigned int)TransactionRequest;
    v8 = v41;
  }
  while ( TransactionRequest == -1073741267 );
  return result;
}
