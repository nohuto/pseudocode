/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x1C0125B88
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfKtmNotification @ 0x1C002C240 (TxfKtmNotification.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F6440 (NtfsUpdateFileNameInParent.c)
 *     TxfSetupImplicitTransaction @ 0x1C01252D4 (TxfSetupImplicitTransaction.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0146354 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfDeleteTxfFo @ 0x1C0164ABC (TxfDeleteTxfFo.c)
 *     TxfReferenceTransaction @ 0x1C01679D8 (TxfReferenceTransaction.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0169E24 (TxfReferenceTransactionForCreate.c)
 *     TxfGetImplicitTrans @ 0x1C016C068 (TxfGetImplicitTrans.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01FFE48 (TxfProcessTransactionSummaryRecord.c)
 * Callees:
 *     TxfGetTransactionRequest @ 0x1C002BC2C (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0052D04 (TxfWaitForEnlistmentCompletion.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransAllocate @ 0x1C0126580 (TxfTransAllocate.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfTransFreeze @ 0x1C0142240 (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C0142E78 (TxfRemoveTransactionFromList.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(
        __int64 a1,
        GUID *a2,
        void *a3,
        char a4,
        __int64 a5,
        volatile signed __int32 **a6)
{
  GUID *v8; // r9
  __int64 v10; // r12
  volatile signed __int32 **v11; // r15
  struct _ERESOURCE *v12; // rcx
  char v13; // si
  volatile signed __int32 *v14; // rdi
  char *v15; // rsi
  volatile signed __int32 *v16; // rdi
  PVOID *v17; // rsi
  volatile signed __int32 *v18; // rax
  GUID *v19; // rsi
  signed __int64 v20; // rcx
  PVOID *v21; // rdi
  __int64 v22; // rax
  _DWORD *v23; // rdi
  _QWORD *v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rdi
  PVOID v28; // rdi
  HANDLE *v29; // r12
  _DWORD *v30; // r15
  struct _KEVENT *v31; // rcx
  __int64 v32; // r8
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

  v41 = a2;
  v8 = a2;
  TransactionRequest = 0;
  EnlistmentKey = 0LL;
  v40 = 0;
  v42 = 0;
  v10 = a1 + 144;
  v38[1] = a1 + 144;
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
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v32 = 3213731LL;
        goto LABEL_74;
      }
LABEL_75:
      TransactionRequest = -1072103419;
      goto LABEL_119;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0x1000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222929452LL, 3213744LL);
      TransactionRequest = -1072037844;
      goto LABEL_119;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3213760LL);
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
        if ( ((*((_DWORD *)EnlistmentKey + 4) & 0x2000) == 0 || (a4 & 0x40) != 0)
          && (a3 && *((void **)EnlistmentKey + 29) == a3
           || v8 && RtlCompareMemory(v8, (char *)EnlistmentKey + 256, 0x10uLL) == 16) )
        {
          v37 = 1;
          goto LABEL_18;
        }
        EnlistmentKey = (PVOID)*((_QWORD *)EnlistmentKey + 13);
        v8 = v41;
      }
    }
    else if ( *(_QWORD *)(a1 + 696) )
    {
      EnlistmentKey = *(PVOID *)(a1 + 696);
      v13 = 1;
      v37 = 1;
    }
    if ( v13 )
    {
LABEL_18:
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
LABEL_22:
        if ( (a4 & 0x20) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) )
        {
          if ( a3 )
          {
            v26 = a5;
            if ( a5 )
            {
              v27 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0, 5, 0, 1);
              *(_DWORD *)(v27 + 16) |= 0x10000u;
              if ( *v11 )
              {
                *v11 = 0LL;
                if ( (a4 & 0x10) != 0 )
                  TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
              }
              *(_QWORD *)(v27 + 24) = 0LL;
              *(_QWORD *)(v27 + 32) = a1;
              _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
              _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v27 + 32) + 48LL), 1u);
              ObfReferenceObject(a3);
              *(_QWORD *)(v27 + 40) = a3;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v26, 3221225688LL, 3214046LL);
              ExRaiseStatus(-1073741608);
            }
          }
        }
        if ( !EnlistmentKey )
        {
          v18 = (volatile signed __int32 *)TxfTransAllocate();
          v19 = (GUID *)v18;
          EnlistmentKey = (PVOID)v18;
          *v11 = v18;
          if ( (a4 & 1) != 0 )
          {
            _InterlockedOr(v18 + 4, 0x62u);
            v19 = (GUID *)EnlistmentKey;
          }
          if ( v41 )
            v19[16] = *v41;
          else
            TmGetTransactionId((PKTRANSACTION)a3, v19 + 16);
          if ( a3 )
          {
            ObfReferenceObject(a3);
            *(_QWORD *)v19[14].Data4 = a3;
          }
          _InterlockedOr((volatile signed __int32 *)&v19[1], 0x2000000u);
          if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6304LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v19[1], 0x1000000u);
          v20 = _InterlockedIncrement64((volatile signed __int64 *)(v10 + 80));
          *((_QWORD *)EnlistmentKey + 38) = v20;
          _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
          _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
          v21 = (PVOID *)EnlistmentKey;
          v22 = *((_QWORD *)EnlistmentKey + 26);
          if ( v22 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v22 + 40));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21[26] + 16, 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(v21[26]);
          }
          v21[26] = (PVOID)a1;
          v23 = EnlistmentKey;
          *((_WORD *)EnlistmentKey + 4) = 1;
          v23[1] = 1;
          if ( (a4 & 1) != 0 )
            v23[1] = 2;
          v24 = EnlistmentKey;
          *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
          v24[6] = CLFS_LSN_NULL_EXT;
          v24[4] = CLFS_LSN_NULL_EXT;
          v24[8] = CLFS_LSN_NULL_EXT;
          v24[37] = CLFS_LSN_NULL_EXT;
          v24[48] = CLFS_LSN_NULL_EXT;
          v24[9] = CLFS_LSN_NULL_EXT;
          v24[23] = v24 + 22;
          v24[22] = v24 + 22;
          v24[41] = v24 + 40;
          v24[40] = v24 + 40;
          if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
          {
            TxfTransFreeze(v24, 68LL);
            _InterlockedOr((volatile signed __int32 *)&v19[1], 0x10000000u);
          }
          v25 = *(_QWORD *)(v10 + 8);
          if ( v25 )
          {
            v28 = EnlistmentKey;
            *((_QWORD *)EnlistmentKey + 13) = v25;
            *(_QWORD *)(*(_QWORD *)(v10 + 8) + 112LL) = v28;
          }
          *(_QWORD *)(v10 + 8) = EnlistmentKey;
          v11 = a6;
        }
        if ( (a4 & 0x20) != 0 )
        {
          v16 = (volatile signed __int32 *)EnlistmentKey;
          v17 = (PVOID *)((char *)EnlistmentKey + 240);
          if ( !*((_QWORD *)EnlistmentKey + 30) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
            v42 = 1;
            ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
            v40 = 0;
            _InterlockedOr(v16 + 4, 0x20000u);
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v16 + 3) + 80LL));
            v42 = 0;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = 512;
            ObjectAttributes.ObjectName = 0LL;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v29 = (HANDLE *)((char *)EnlistmentKey + 248);
            TransactionRequest = TmCreateEnlistment(
                                   (PHANDLE)EnlistmentKey + 31,
                                   0,
                                   0xF001Fu,
                                   &ObjectAttributes,
                                   *(PRKRESOURCEMANAGER *)(a1 + 648),
                                   (PKTRANSACTION)a3,
                                   0,
                                   0x20Eu,
                                   EnlistmentKey);
            ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v16 + 3) + 80LL), 1u);
            v42 = 1;
            _InterlockedAnd(v16 + 4, 0xFFFDFFFF);
            v30 = EnlistmentKey;
            v31 = (struct _KEVENT *)*((_QWORD *)EnlistmentKey + 49);
            if ( v31 )
              KeSetEvent(v31, 0, 0);
            if ( TransactionRequest < 0 )
            {
              _InterlockedOr(v16 + 4, 2u);
              if ( (v16[4] & 0x200) != 0 )
              {
                v38[0] = (__int64)EnlistmentKey;
                TxfDereferenceTransaction(v38, 1);
              }
              ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v16 + 3) + 80LL));
              v42 = 0;
              TxfRemoveTransactionFromList(EnlistmentKey);
              v11 = a6;
              *a6 = 0LL;
              TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
              v10 = a1 + 144;
            }
            else
            {
              TransactionRequest = ObReferenceObjectByHandle(*v29, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v17, 0LL);
              ++v30[1];
              if ( (v16[4] & 0x200) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 29LL, 3214353LL);
                TransactionRequest = 29;
              }
              *((_QWORD *)EnlistmentKey + 47) = MEMORY[0xFFFFF78000000014];
              ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v16 + 3) + 80LL));
              v42 = 0;
              v10 = a1 + 144;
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
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 3213880LL);
        TransactionRequest = -1073741267;
      }
    }
    else
    {
      if ( (a4 & 2) != 0 )
      {
        if ( (a4 & 9) == 0 && !TmIsTransactionActive((PKTRANSACTION)a3) )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_99;
          v33 = 3213961LL;
          goto LABEL_98;
        }
        if ( (a4 & 1) == 0 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v32 = 3213974LL;
LABEL_74:
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, v32);
          }
          goto LABEL_75;
        }
        goto LABEL_22;
      }
      if ( a3 && !TmIsTransactionActive((PKTRANSACTION)a3) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_99:
          TransactionRequest = -1072103421;
          goto LABEL_119;
        }
        v33 = 3213927LL;
LABEL_98:
        NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, v33);
        goto LABEL_99;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863969LL, 3213931LL);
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
