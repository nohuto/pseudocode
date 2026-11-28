/*
 * XREFs of TxfNewFileCreate @ 0x1C0161194
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C000E5AC (RemoveReferenceSharedSecurityUnsafe.c)
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfFileIdInternal @ 0x1C015DF1C (TxfAddTxfFileIdInternal.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C015F778 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C015F990 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C015FA34 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C015FC1C (TxfAddLogRecAlignment.c)
 *     TxfGenerateTxfFileId @ 0x1C015FC90 (TxfGenerateTxfFileId.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016328C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FAC2C (TxfWriteAttributeLogRecord.c)
 */

void __fastcall TxfNewFileCreate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 *a6,
        int a7,
        __int64 a8,
        _WORD *a9)
{
  __int16 *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rbx
  unsigned __int16 *v13; // r12
  _WORD *PoolWithTag; // r14
  __int64 v15; // rbx
  __int16 v16; // cx
  _DWORD *v17; // rbx
  int v18; // edi
  ULONG v19; // edx
  __int16 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // [rsp+20h] [rbp-178h]
  int v26; // [rsp+40h] [rbp-158h]
  _WORD v27[2]; // [rsp+74h] [rbp-124h] BYREF
  int v28; // [rsp+78h] [rbp-120h] BYREF
  CLFS_LSN v29; // [rsp+80h] [rbp-118h] BYREF
  __int64 v30; // [rsp+88h] [rbp-110h] BYREF
  __int16 *v31; // [rsp+90h] [rbp-108h]
  _DWORD *v32; // [rsp+98h] [rbp-100h] BYREF
  _WORD *v33; // [rsp+A0h] [rbp-F8h]
  _WORD *v34; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-E0h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-D8h] BYREF
  __int16 v38; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-C8h]
  int v40; // [rsp+D8h] [rbp-C0h]
  unsigned int v41; // [rsp+DCh] [rbp-BCh]
  __int64 v42; // [rsp+E0h] [rbp-B8h]
  __int64 v43; // [rsp+E8h] [rbp-B0h]
  CLFS_WRITE_ENTRY v44[6]; // [rsp+F0h] [rbp-A8h] BYREF

  v35 = a3;
  v30 = a2;
  v10 = a6;
  v31 = a6;
  v34 = a9;
  v11 = *(_QWORD *)(a8 + 168);
  v42 = v11;
  v12 = *(_QWORD *)(a1 + 360);
  v36 = v12;
  v33 = 0LL;
  v32 = 0LL;
  v38 = 2 * *(unsigned __int8 *)(a3 + 64);
  v39 = a3 + 66;
  if ( a4 == 1 )
    goto LABEL_4;
  if ( a4 != 2 )
  {
    v10 = 0LL;
    v31 = 0LL;
LABEL_4:
    v13 = (unsigned __int16 *)&v38;
    goto LABEL_5;
  }
  v13 = (unsigned __int16 *)(a5 + 16);
  v10 = &v38;
  v31 = &v38;
LABEL_5:
  TxfGenerateTxfFileId(*(_QWORD *)(v11 + 288), &v37);
  v28 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x67667854u);
  v33 = PoolWithTag;
  v44[0].Buffer = PoolWithTag;
  v44[0].ByteLength = 200;
  v27[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (*(_DWORD *)(v12 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 1;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(v11 + 8);
  v15 = v37;
  *((_QWORD *)PoolWithTag + 1) = v37;
  PoolWithTag[98] |= (*(_DWORD *)(v11 + 160) & 0x10000000) != 0;
  v16 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v16;
  PoolWithTag[98] = v16 | 2;
  v43 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(v43 + 24);
  TxfAddFileIdentityToLogRec(a1, (int)v44, (int)v27, (int)&v28, (__int64)(PoolWithTag + 48), v30);
  *((_QWORD *)PoolWithTag + 10) = v15;
  TxfFillLogRecFileNameAttribute(
    (int)v44,
    (int)v27,
    (int)&v28,
    (__int64)(PoolWithTag + 56),
    v11,
    (__int64)v13,
    (__int64)v10,
    1);
  v17 = NtfsCacheSharedSecurityBySecurityId((_DWORD *)a1, *(_QWORD *)(v11 + 88), *(_DWORD *)(v11 + 256));
  v32 = v17;
  v18 = v28;
  v40 = v28;
  TxfAddLogRecAlignment((__int64)v44, v27, &v28, 8u);
  *((_DWORD *)PoolWithTag + 47) = v28;
  v19 = v17[6] - 20;
  *((_DWORD *)PoolWithTag + 48) = v19;
  v20 = v27[0];
  v21 = v27[0];
  v44[v21].ByteLength = v19;
  v44[v21].Buffer = v17 + 7;
  v27[0] = v20 + 1;
  v41 = (*(_BYTE *)PoolWithTag & 2) != 0 ? v18 : 0;
  v29 = TxfTransWriteLogArray(v36, v44, (unsigned __int16)(v20 + 1), 0, a1, 1, 1, v41, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  v33 = 0LL;
  v22 = v30;
  TxfAddTxfFileIdInternal(a1, v11, v30, &v37, 0, &v29, (__int64)v34);
  TxfAllocateAndStoreNameForTxfLogging(a1, v22, v11, v13, 0);
  if ( *(_DWORD *)(a8 + 240) == 128 && *(_WORD *)(a8 + 248) )
  {
    v29.ullOffset = TxfWriteAttributeLogRecord(a1, v11, 128, (int)a8 + 248, 0LL, 0, 1, 1, 17);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v11,
      v23,
      v24,
      v25,
      0,
      ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
      &v29,
      &v29,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 728LL));
  RemoveReferenceSharedSecurityUnsafe(&v32);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 728LL));
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 360),
    v11,
    v22,
    v35 + 8,
    *(_BYTE *)(v35 + 65),
    (__int64)v13,
    (__int64)v31,
    v26,
    (__int64)&v35,
    (__int64)&v34,
    (__int64)&v30,
    (__int64)&v36,
    0LL);
  *(_WORD *)v35 |= 0x10u;
  if ( v34 )
    *v34 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v22 + 512) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v11 + 304) + 20LL) = 1;
  _InterlockedOr((volatile signed __int32 *)(TxfCurrentWritableVersion(*(_QWORD *)(a8 + 512), 1, 0) + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(a8 + 512) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v11 + 304) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL));
}
