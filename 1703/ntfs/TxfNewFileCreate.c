/*
 * XREFs of TxfNewFileCreate @ 0x1C015B2A0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0013554 (RemoveReferenceSharedSecurityUnsafe.c)
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E7EB0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C0151EF4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0152100 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C015238C (TxfAddLogRecAlignment.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0152DF4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfGenerateTxfFileId @ 0x1C0153CD4 (TxfGenerateTxfFileId.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0153DE0 (TxfAddTxfFileIdInternal.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01EB8A4 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall TxfNewFileCreate(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        unsigned __int16 *a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v11; // rsi
  __int64 v12; // rbx
  unsigned __int16 *v13; // rdi
  _WORD *PoolWithTag; // r14
  __int64 v15; // rbx
  __int16 v16; // cx
  _DWORD *v17; // rbx
  unsigned int v18; // edi
  ULONG v19; // edx
  __int64 v20; // rcx
  _WORD *v21; // rdi
  unsigned __int16 *v22; // rbx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // [rsp+20h] [rbp-178h]
  __int64 v26; // [rsp+40h] [rbp-158h]
  _WORD v27[2]; // [rsp+70h] [rbp-128h] BYREF
  char v28; // [rsp+74h] [rbp-124h]
  unsigned int v29; // [rsp+78h] [rbp-120h] BYREF
  unsigned __int16 *v30; // [rsp+80h] [rbp-118h] BYREF
  __int64 ullOffset; // [rsp+88h] [rbp-110h] BYREF
  unsigned __int16 *v32; // [rsp+90h] [rbp-108h]
  _WORD *v33; // [rsp+98h] [rbp-100h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-F8h] BYREF
  _DWORD *v35; // [rsp+A8h] [rbp-F0h] BYREF
  _WORD *v36; // [rsp+B0h] [rbp-E8h]
  __int64 v37; // [rsp+B8h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-D8h] BYREF
  __int16 v39; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-C8h]
  unsigned int v41; // [rsp+D8h] [rbp-C0h]
  unsigned int v42; // [rsp+DCh] [rbp-BCh]
  __int64 v43; // [rsp+E0h] [rbp-B8h]
  __int64 v44; // [rsp+E8h] [rbp-B0h]
  CLFS_WRITE_ENTRY v45[6]; // [rsp+F0h] [rbp-A8h] BYREF

  v33 = a2;
  v32 = a6;
  v37 = a9;
  v11 = *(_QWORD *)(a8 + 168);
  v43 = v11;
  v12 = *(_QWORD *)(a1 + 360);
  v34 = v12;
  v36 = 0LL;
  v35 = 0LL;
  v28 = 0;
  v39 = 2 * *(unsigned __int8 *)(a3 + 64);
  v40 = a3 + 66;
  if ( a4 == 1 )
    goto LABEL_4;
  if ( a4 != 2 )
  {
    v32 = 0LL;
LABEL_4:
    v13 = (unsigned __int16 *)&v39;
    goto LABEL_5;
  }
  v13 = (unsigned __int16 *)(a5 + 16);
  v32 = (unsigned __int16 *)&v39;
  v12 = v34;
LABEL_5:
  v30 = v13;
  TxfGenerateTxfFileId(*(_QWORD *)(v11 + 288), &v38);
  v29 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x67667854u);
  v36 = PoolWithTag;
  v45[0].Buffer = PoolWithTag;
  v45[0].ByteLength = 200;
  v27[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (*(_DWORD *)(v12 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 1;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(v11 + 8);
  v15 = v38;
  *((_QWORD *)PoolWithTag + 1) = v38;
  PoolWithTag[98] |= (*(_DWORD *)(v11 + 160) & 0x10000000) != 0;
  v16 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v16;
  PoolWithTag[98] = v16 | 2;
  v44 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(v44 + 24);
  TxfAddFileIdentityToLogRec(a1, (int)v45, (int)v27, (int)&v29, (__int64)(PoolWithTag + 48), (__int64)v33);
  *((_QWORD *)PoolWithTag + 10) = v15;
  TxfFillLogRecFileNameAttribute(
    (int)v45,
    (int)v27,
    (int)&v29,
    (__int64)(PoolWithTag + 56),
    v11,
    (__int64)v13,
    (__int64)v32,
    1);
  v17 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(v11 + 88), *(_DWORD *)(v11 + 256));
  v35 = v17;
  v28 = 1;
  v18 = v29;
  v41 = v29;
  TxfAddLogRecAlignment((__int64)v45, v27, &v29, 8u);
  *((_DWORD *)PoolWithTag + 47) = v29;
  v19 = v17[6] - 20;
  *((_DWORD *)PoolWithTag + 48) = v19;
  v20 = v27[0];
  v45[v20].ByteLength = v19;
  v45[v20].Buffer = v17 + 7;
  ++v27[0];
  v42 = (*(_BYTE *)PoolWithTag & 2) != 0 ? v18 : 0;
  ullOffset = TxfTransWriteLogArray(v34, v45, v27[0], 0, a1, 1, 1, v42, 0LL).ullOffset;
  ExFreePoolWithTag(PoolWithTag, 0);
  v36 = 0LL;
  v21 = v33;
  TxfAddTxfFileIdInternal(a1, v11, (__int64)v33, &v38, 0, &ullOffset);
  v22 = v30;
  TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)v21, v11, v30, 0);
  if ( *(_DWORD *)(a8 + 240) == 128 && *(_WORD *)(a8 + 248) )
  {
    ullOffset = TxfWriteAttributeLogRecord(a1, v11, 128, (int)a8 + 248, 0LL, 0, 1, 1, 17);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v11,
      v23,
      v24,
      v25,
      0,
      (*(_DWORD *)(v11 + 4) & 0x100000) == 0,
      &ullOffset,
      &ullOffset,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 728LL));
  RemoveReferenceSharedSecurityUnsafe(&v35);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 728LL));
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 360),
    v11,
    (__int64)v21,
    a3 + 8,
    *(_BYTE *)(a3 + 65),
    v22,
    v32,
    v26,
    &v37,
    &v33,
    &v30,
    &v34,
    0LL);
  *(_WORD *)v37 |= 0x10u;
  if ( v33 )
    *v33 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)v21 + 64) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v11 + 304) + 20LL) = 1;
  _InterlockedOr((volatile signed __int32 *)(TxfCurrentWritableVersion(*(_QWORD *)(a8 + 512), 1, 0) + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(a8 + 512) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v11 + 304) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 136LL));
}
