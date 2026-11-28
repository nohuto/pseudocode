/*
 * XREFs of TxfAddLinkForRename @ 0x1C01C7498
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfLongAndShortFromNamePairByFlags @ 0x1C0046EF0 (TxfLongAndShortFromNamePairByFlags.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfAddLink @ 0x1C01C7390 (TxfAddLink.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01C7CB0 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01CC4F4 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01E4240 (TxfAddFileIdentityToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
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
  __int64 v15; // r11
  int v16; // r12d
  __int64 v17; // rcx
  _DWORD *v18; // rbx
  _WORD *PoolWithTag; // rbx
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // [rsp+20h] [rbp-168h]
  int v27; // [rsp+20h] [rbp-168h]
  _WORD v28[2]; // [rsp+74h] [rbp-114h] BYREF
  int v29; // [rsp+78h] [rbp-110h] BYREF
  __int64 v30; // [rsp+80h] [rbp-108h] BYREF
  __int64 v31; // [rsp+88h] [rbp-100h]
  __int64 v32; // [rsp+90h] [rbp-F8h]
  __int64 v33; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-E0h]
  _WORD *v36; // [rsp+B0h] [rbp-D8h]
  __int64 v37; // [rsp+B8h] [rbp-D0h]
  _BYTE v38[16]; // [rsp+C0h] [rbp-C8h] BYREF
  _WORD *v39; // [rsp+D0h] [rbp-B8h] BYREF
  int v40; // [rsp+D8h] [rbp-B0h]

  v37 = a11;
  v35 = *(_QWORD *)(a1 + 360);
  v36 = 0LL;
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
  TxfAddLink(a1, a11, a3, a4, v34, v33);
  v17 = *(_QWORD *)(a11 + 296);
  if ( (*(_DWORD *)(v17 + 4) & 0x200000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 136), 1u);
    v18 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a11 + 296), 1, 0, 0);
    TxfAllocateAndStoreNameForTxfLogging(a1, a3, a11, v16, 1);
    v18[4] |= 0x10000u;
    *(_DWORD *)(*(_QWORD *)(a11 + 296) + 4LL) &= ~0x200000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a11 + 296) + 136LL));
  }
  v29 = 260;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x104uLL, 0x65467854u);
  v36 = PoolWithTag;
  v39 = PoolWithTag;
  v40 = 260;
  v28[0] = 1;
  memset(PoolWithTag, 0, 0x104uLL);
  if ( (*(_DWORD *)(v35 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 4;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a11 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a11 + 288);
  v20 = (*(_DWORD *)(a11 + 160) >> 28) & 1 | (unsigned __int16)PoolWithTag[128];
  PoolWithTag[128] |= (*(_DWORD *)(a11 + 160) & 0x10000000) != 0;
  PoolWithTag[128] = (a10 != 0 ? 4 : 0) | v20;
  v21 = *(_QWORD *)(a11 + 296);
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x100) != 0 )
    PoolWithTag[128] = (a10 != 0 ? 4 : 0) | v20 | 2;
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v39,
    (unsigned int)v28,
    (unsigned int)&v29,
    (__int64)(PoolWithTag + 40),
    a2);
  if ( a2 == a3 )
    *(_OWORD *)(PoolWithTag + 84) = *((_OWORD *)PoolWithTag + 5);
  else
    TxfAddFileIdentityToLogRec(
      a1,
      (unsigned int)&v39,
      (unsigned int)v28,
      (unsigned int)&v29,
      (__int64)(PoolWithTag + 84),
      a3);
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v39,
    (unsigned int)v28,
    (unsigned int)&v29,
    (_DWORD)PoolWithTag + 96,
    a11,
    v32,
    v31,
    a5);
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v39,
    (unsigned int)v28,
    (unsigned int)&v29,
    (_DWORD)PoolWithTag + 184,
    a11,
    v34,
    v33,
    a6);
  v30 = TxfTransWriteLogArray(
          v35,
          (unsigned int)&v39,
          v28[0],
          0,
          a1,
          1,
          1,
          v29 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a3 + 168),
    v22,
    v23,
    v26,
    0,
    ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v30,
    0LL,
    0LL,
    0LL);
  if ( a2 != a3 )
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(a2 + 168),
      v24,
      v25,
      v27,
      0,
      ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) >> 20) & 2,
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
    v27,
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
