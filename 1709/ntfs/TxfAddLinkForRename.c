/*
 * XREFs of TxfAddLinkForRename @ 0x1C0161920
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 * Callees:
 *     TxfLongAndShortFromNamePairByFlags @ 0x1C002C0C0 (TxfLongAndShortFromNamePairByFlags.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C015F778 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C015F990 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C015FA34 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLink @ 0x1C0161DF0 (TxfAddLink.c)
 */

void __fastcall TxfAddLinkForRename(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11)
{
  int v11; // ebx
  __int64 v14; // r15
  __int64 v15; // r11
  __int64 v16; // rcx
  __int16 v17; // ax
  __int64 v18; // rdx
  unsigned __int16 *v19; // r12
  __int64 v20; // rcx
  _DWORD *v21; // rbx
  _WORD *PoolWithTag; // rbx
  __int16 v23; // cx
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // [rsp+20h] [rbp-178h]
  int v30; // [rsp+20h] [rbp-178h]
  _WORD v31[2]; // [rsp+74h] [rbp-124h] BYREF
  int v32; // [rsp+78h] [rbp-120h] BYREF
  __int64 v33; // [rsp+80h] [rbp-118h]
  CLFS_LSN v34; // [rsp+88h] [rbp-110h] BYREF
  __int64 v35; // [rsp+90h] [rbp-108h] BYREF
  unsigned __int16 *v36; // [rsp+98h] [rbp-100h] BYREF
  _WORD *v37; // [rsp+A0h] [rbp-F8h]
  __int64 v38; // [rsp+A8h] [rbp-F0h]
  __int64 v39; // [rsp+B0h] [rbp-E8h]
  __int64 v40; // [rsp+B8h] [rbp-E0h]
  __int64 v41; // [rsp+C0h] [rbp-D8h]
  _BYTE v42[24]; // [rsp+C8h] [rbp-D0h] BYREF
  CLFS_WRITE_ENTRY v43[7]; // [rsp+E0h] [rbp-B8h] BYREF

  v11 = a4;
  v33 = a2;
  v41 = a11;
  v14 = *(_QWORD *)(a1 + 360);
  v40 = v14;
  v37 = 0LL;
  TxfLongAndShortFromNamePairByFlags(a8, a4, a9, a6, (__int64)v42, &v36, &v35);
  v16 = v15 + 16;
  v17 = *(_WORD *)(v15 + 16);
  v18 = v15;
  if ( v17 )
    v18 = v15 + 16;
  v39 = v18;
  if ( v17 )
    v16 = v15;
  v38 = v16;
  v19 = v36;
  TxfAddLink(a1, a11, a3, v11, (__int64)v36, v35);
  v20 = *(_QWORD *)(a11 + 304);
  if ( (*(_DWORD *)(v20 + 4) & 0x200000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
    v21 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a11 + 304), 1, 0, 0);
    TxfAllocateAndStoreNameForTxfLogging(a1, a3, a11, v19, 1);
    v21[4] |= 0x10000u;
    *(_DWORD *)(*(_QWORD *)(a11 + 304) + 4LL) &= ~0x200000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a11 + 304) + 136LL));
  }
  v32 = 260;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x104uLL, 0x65467854u);
  v37 = PoolWithTag;
  v43[0].Buffer = PoolWithTag;
  v43[0].ByteLength = 260;
  v31[0] = 1;
  memset(PoolWithTag, 0, 0x104uLL);
  if ( (*(_DWORD *)(v14 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 4;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a11 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a11 + 296);
  PoolWithTag[128] |= (*(_DWORD *)(a11 + 160) & 0x10000000) != 0;
  v23 = PoolWithTag[128] | (a10 != 0 ? 4 : 0);
  PoolWithTag[128] = v23;
  v24 = *(_QWORD *)(a11 + 304);
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x100) != 0 )
    PoolWithTag[128] = v23 | 2;
  TxfAddFileIdentityToLogRec(a1, (int)v43, (int)v31, (int)&v32, (__int64)(PoolWithTag + 40), v33);
  if ( v33 == a3 )
    *(_OWORD *)(PoolWithTag + 84) = *((_OWORD *)PoolWithTag + 5);
  else
    TxfAddFileIdentityToLogRec(a1, (int)v43, (int)v31, (int)&v32, (__int64)(PoolWithTag + 84), a3);
  TxfFillLogRecFileNameAttribute((int)v43, (int)v31, (int)&v32, (__int64)(PoolWithTag + 48), a11, v39, v38, a5);
  TxfFillLogRecFileNameAttribute((int)v43, (int)v31, (int)&v32, (__int64)(PoolWithTag + 92), a11, (__int64)v36, v35, a6);
  v34 = TxfTransWriteLogArray(
          v40,
          v43,
          v31[0],
          0,
          a1,
          1,
          1,
          v32 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a3 + 168),
    v25,
    v26,
    v29,
    0,
    ~(*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v34,
    0LL,
    0LL,
    0LL);
  if ( v33 != a3 )
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(v33 + 168),
      v27,
      v28,
      v30,
      0,
      ~(*(_DWORD *)(*(_QWORD *)(v33 + 168) + 4LL) >> 20) & 2,
      0LL,
      0LL,
      &v34,
      0LL,
      0LL,
      0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a11,
    v27,
    v28,
    v30,
    0,
    ((*(_DWORD *)(a11 + 4) >> 20) & 1) == 0,
    &v34,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
}
