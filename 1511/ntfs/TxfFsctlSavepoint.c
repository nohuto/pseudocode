/*
 * XREFs of TxfFsctlSavepoint @ 0x1C01CE3E4
 * Callers:
 *     TxfFsctl @ 0x1C0141A24 (TxfFsctl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfReferenceTransaction @ 0x1C01417A0 (TxfReferenceTransaction.c)
 *     TxfClearAllSavepoints @ 0x1C01D68F0 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C01D6A54 (TxfClearSavepoint.c)
 *     TxfRollbackToSavepoint @ 0x1C01E2954 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C01E315C (TxfSetSavepoint.c)
 */

__int64 __fastcall TxfFsctlSavepoint(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        HANDLE *a4,
        unsigned int a5,
        HANDLE *a6,
        _DWORD *a7)
{
  HANDLE *v7; // rdi
  volatile signed __int32 *v10; // r12
  HANDLE *v11; // r15
  HANDLE *v12; // rsi
  unsigned int v13; // ebx
  int v14; // r8d
  __int64 v15; // rbx
  unsigned int v16; // eax
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  HANDLE *v19; // [rsp+60h] [rbp-38h]
  __int64 v20; // [rsp+68h] [rbp-30h] BYREF
  __int64 v21; // [rsp+70h] [rbp-28h] BYREF
  int v22; // [rsp+78h] [rbp-20h]
  int v23; // [rsp+7Ch] [rbp-1Ch]
  __int64 v24; // [rsp+A8h] [rbp+10h] BYREF

  v7 = a4;
  v10 = *(volatile signed __int32 **)(a2 + 280);
  Object = 0LL;
  v24 = 0LL;
  v11 = 0LL;
  v19 = 0LL;
  if ( !a4 || (v12 = a6, a4 != a6) )
  {
    v13 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 2693195;
    goto LABEL_33;
  }
  if ( IoIs32bitProcess(*(PIRP *)(a1 + 72)) )
  {
    if ( a3 >= 0xC && a5 >= 0xC )
    {
      v11 = v12;
      v19 = v12;
      v21 = *(int *)v7;
      v22 = *((_DWORD *)v7 + 1);
      v23 = *((_DWORD *)v7 + 2);
      v7 = (HANDLE *)&v21;
      v12 = (HANDLE *)&v21;
      a6 = (HANDLE *)&v21;
      goto LABEL_11;
    }
    v13 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 2693210;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v14);
    goto LABEL_34;
  }
  if ( a3 < 0x10 || a5 < 0x10 )
  {
    v13 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 2693242;
    goto LABEL_33;
  }
LABEL_11:
  v13 = ObReferenceObjectByHandle(*v7, 0, (POBJECT_TYPE)TmTransactionObjectType, 1, &Object, 0LL);
  if ( v13 )
    goto LABEL_34;
  v13 = TxfReferenceTransaction(0LL, v10, 0LL, (struct _KTRANSACTION *)Object, 1, 0, 1, 1, (GUID **)&v24);
  if ( v13 )
    goto LABEL_34;
  v15 = v24;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 24) + 80LL), 1u);
  ++*(_DWORD *)(v15 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
  v20 = v15;
  TxfDereferenceTransaction(&v20, 1);
  switch ( *((_DWORD *)v7 + 2) )
  {
    case 1:
      v16 = TxfSetSavepoint(v24, (char *)v12 + 12);
      break;
    case 2:
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v16 = TxfRollbackToSavepoint(v24, *((unsigned int *)v7 + 3));
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      break;
    case 4:
      v16 = TxfClearSavepoint(v24);
      break;
    case 0x10:
      v16 = TxfClearAllSavepoints(v24);
      break;
    default:
      v13 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2693333);
      v12 = a6;
      v11 = v19;
      goto LABEL_25;
  }
  v13 = v16;
LABEL_25:
  if ( !v13 )
  {
    if ( IoIs32bitProcess(*(PIRP *)(a1 + 72)) )
    {
      *((_DWORD *)v11 + 2) = *((_DWORD *)v12 + 3);
      *a7 = 12;
    }
    else
    {
      *a7 = 16;
    }
  }
LABEL_34:
  if ( v24 )
    TxfDereferenceTransaction(&v24, 0);
  if ( Object )
    ObfDereferenceObject(Object);
  return v13;
}
