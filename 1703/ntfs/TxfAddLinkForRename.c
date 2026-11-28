/*
 * XREFs of TxfAddLinkForRename @ 0x1C0150210
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 * Callees:
 *     TxfLongAndShortFromNamePairByFlags @ 0x1C0028754 (TxfLongAndShortFromNamePairByFlags.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C0151EF4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0152100 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLink @ 0x1C0153BC4 (TxfAddLink.c)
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
  __int64 v14; // r12
  __int64 v15; // r11
  int v16; // r15d
  __int64 v17; // rcx
  _DWORD *v18; // rbx
  _WORD *PoolWithTag; // rbx
  __int16 v20; // cx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // [rsp+20h] [rbp-178h]
  _WORD v27[2]; // [rsp+74h] [rbp-124h] BYREF
  int v28; // [rsp+78h] [rbp-120h] BYREF
  __int64 v29; // [rsp+80h] [rbp-118h]
  __int64 v30; // [rsp+88h] [rbp-110h] BYREF
  __int64 v31; // [rsp+90h] [rbp-108h]
  __int64 v32; // [rsp+98h] [rbp-100h]
  __int64 v33; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-F0h] BYREF
  _WORD *v35; // [rsp+B0h] [rbp-E8h]
  __int64 v36; // [rsp+B8h] [rbp-E0h]
  __int64 v37; // [rsp+C0h] [rbp-D8h]
  _BYTE v38[24]; // [rsp+C8h] [rbp-D0h] BYREF
  _WORD *v39; // [rsp+E0h] [rbp-B8h] BYREF
  int v40; // [rsp+E8h] [rbp-B0h]

  v11 = a4;
  v29 = a2;
  v37 = a11;
  v14 = *(_QWORD *)(a1 + 360);
  v36 = v14;
  v35 = 0LL;
  TxfLongAndShortFromNamePairByFlags(a8, a4, a9, a6, (__int64)v38, &v34, &v33);
  v31 = v15 + 16;
  if ( *(_WORD *)(v15 + 16) )
  {
    v32 = v15 + 16;
    v31 = v15;
  }
  else
  {
    v32 = v15;
  }
  v16 = v34;
  TxfAddLink(a1, a11, a3, v11, v34, v33);
  v17 = *(_QWORD *)(a11 + 304);
  if ( (*(_DWORD *)(v17 + 4) & 0x200000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 136), 1u);
    v18 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a11 + 304), 1, 0, 0);
    TxfAllocateAndStoreNameForTxfLogging(a1, a3, a11, v16, 1);
    v18[4] |= 0x10000u;
    *(_DWORD *)(*(_QWORD *)(a11 + 304) + 4LL) &= ~0x200000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a11 + 304) + 136LL));
  }
  v28 = 260;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x104uLL, 0x65467854u);
  v35 = PoolWithTag;
  v39 = PoolWithTag;
  v40 = 260;
  v27[0] = 1;
  memset(PoolWithTag, 0, 0x104uLL);
  if ( (*(_DWORD *)(v14 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 4;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a11 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a11 + 296);
  PoolWithTag[128] |= (*(_DWORD *)(a11 + 160) & 0x10000000) != 0;
  v20 = PoolWithTag[128] | (a10 != 0 ? 4 : 0);
  PoolWithTag[128] = v20;
  v21 = *(_QWORD *)(a11 + 304);
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x100) != 0 )
    PoolWithTag[128] = v20 | 2;
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v39,
    (unsigned int)v27,
    (unsigned int)&v28,
    (__int64)(PoolWithTag + 40),
    v29);
  if ( v29 == a3 )
    *(_OWORD *)(PoolWithTag + 84) = *((_OWORD *)PoolWithTag + 5);
  else
    TxfAddFileIdentityToLogRec(
      a1,
      (unsigned int)&v39,
      (unsigned int)v27,
      (unsigned int)&v28,
      (__int64)(PoolWithTag + 84),
      a3);
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v39,
    (unsigned int)v27,
    (unsigned int)&v28,
    (_DWORD)PoolWithTag + 96,
    a11,
    v32,
    v31,
    a5);
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v39,
    (unsigned int)v27,
    (unsigned int)&v28,
    (_DWORD)PoolWithTag + 184,
    a11,
    v34,
    v33,
    a6);
  v30 = TxfTransWriteLogArray(v36, &v39, v27[0]);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a3 + 168),
    v22,
    v23,
    a1,
    0,
    ~(*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v30,
    0LL,
    0LL,
    0LL);
  if ( v29 != a3 )
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(v29 + 168),
      v24,
      v25,
      v26,
      0,
      ~(*(_DWORD *)(*(_QWORD *)(v29 + 168) + 4LL) >> 20) & 2,
      0LL,
      0LL,
      &v30,
      0LL,
      0LL,
      0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a11,
    v24,
    v25,
    v26,
    0,
    ((*(_DWORD *)(a11 + 4) >> 20) & 1) == 0,
    &v30,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
}
