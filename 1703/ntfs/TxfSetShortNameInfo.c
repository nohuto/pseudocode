/*
 * XREFs of TxfSetShortNameInfo @ 0x1C01E92B4
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 * Callees:
 *     TxfGetSnappedDupInfo @ 0x1C0028C68 (TxfGetSnappedDupInfo.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0152100 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01522D0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0152DF4 (TxfInsertNamesIntoParentIsoTree.c)
 */

void __fastcall TxfSetShortNameInfo(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        char a6,
        char a7,
        __int64 a8)
{
  __int64 v10; // r13
  _WORD *PoolWithTag; // rbx
  __int16 v12; // cx
  __int16 v13; // dx
  __int16 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int16 *v19; // r12
  __int64 v20; // r13
  __int16 *v21; // rcx
  __int16 v22; // ax
  int v23; // edx
  __int16 v24; // ax
  __int16 v25; // dx
  _WORD *v26; // rcx
  __int16 v27; // ax
  int v28; // edx
  __int16 v29; // ax
  int v30; // [rsp+20h] [rbp-138h]
  int v31; // [rsp+20h] [rbp-138h]
  __int64 v32; // [rsp+40h] [rbp-118h]
  _WORD v33[2]; // [rsp+70h] [rbp-E8h] BYREF
  int v34; // [rsp+74h] [rbp-E4h] BYREF
  int v35; // [rsp+78h] [rbp-E0h] BYREF
  int v36; // [rsp+7Ch] [rbp-DCh] BYREF
  _WORD *v37; // [rsp+80h] [rbp-D8h] BYREF
  __int64 SnappedDupInfo; // [rsp+88h] [rbp-D0h] BYREF
  unsigned __int16 *v39; // [rsp+90h] [rbp-C8h]
  unsigned __int16 *v40; // [rsp+98h] [rbp-C0h]
  __int64 ullOffset; // [rsp+A0h] [rbp-B8h] BYREF
  _QWORD v42[3]; // [rsp+A8h] [rbp-B0h] BYREF
  CLFS_WRITE_ENTRY v43[5]; // [rsp+C0h] [rbp-98h] BYREF

  v40 = a4;
  v39 = a3;
  v10 = *(_QWORD *)(a1 + 360);
  SnappedDupInfo = TxfGetSnappedDupInfo(a8);
  v42[0] = 0LL;
  v34 = 180;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB4uLL, 0x66667854u);
  v42[1] = PoolWithTag;
  v43[0].Buffer = PoolWithTag;
  v43[0].ByteLength = 180;
  v33[0] = 1;
  memset(PoolWithTag, 0, 0xB4uLL);
  if ( (*(_DWORD *)(v10 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 5;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 296);
  PoolWithTag[86] |= (*(_DWORD *)(a8 + 160) & 0x10000000) != 0;
  v12 = PoolWithTag[86] | (a7 != 0 ? 4 : 0);
  PoolWithTag[86] = v12;
  v13 = v12 | (a5 != 0LL ? 0x10 : 0);
  PoolWithTag[86] = v13;
  v14 = v13 | *(_WORD *)(a8 + 4) & 0x20;
  PoolWithTag[86] = v14;
  PoolWithTag[86] = v14 | (v40 == 0LL ? 0x80 : 0);
  TxfAddFileIdentityToLogRec(a1, (int)v43, (int)v33, (int)&v34, (__int64)(PoolWithTag + 40), a2);
  TxfFillLogRecFileNameAttribute(
    (int)v43,
    (int)v33,
    (int)&v34,
    (__int64)(PoolWithTag + 48),
    a8,
    (__int64)v39,
    (__int64)v40,
    v40 != 0LL);
  if ( a5 )
    TxfAddUnicodeStringToLogRec((__int64)v43, v33, &v34, PoolWithTag + 84, a5);
  *((_BYTE *)PoolWithTag + 174) = a6;
  ullOffset = TxfTransWriteLogArray(
                v10,
                v43,
                v33[0],
                0,
                a1,
                1,
                1,
                v34 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
                0LL).ullOffset;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a2 + 168),
    v15,
    v16,
    v30,
    0,
    ~(*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &ullOffset,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v17,
    v18,
    v31,
    0,
    (*(_DWORD *)(a8 + 4) & 0x100000) == 0,
    &ullOffset,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( a5 )
  {
    v19 = v39;
    v20 = SnappedDupInfo;
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 360),
      a8,
      a2,
      SnappedDupInfo,
      a6,
      v39,
      a5,
      v32,
      v42,
      &v37,
      &v35,
      &v36,
      0LL);
    v21 = (__int16 *)v42[0];
    v22 = *(_WORD *)v42[0] & 3;
    if ( v22 != 2 )
    {
      if ( v22 == 1 )
        v21 = *(__int16 **)(v42[0] + 8LL);
      else
        v21 = 0LL;
    }
    v23 = v35;
    if ( v35 || (*(_BYTE *)v21 & 0x20) != 0 )
    {
      v24 = *v21 | 0x20;
      *v21 = v24;
      if ( v23 )
        *v21 = v24 | 0x10;
      v25 = *v21;
      if ( (*v21 & 0x80u) == 0 )
      {
        *(_QWORD *)(v21 + 18) = *(_QWORD *)(a8 + 8);
        *((_QWORD *)v21 + 2) = *(_QWORD *)(a8 + 8);
        *v21 = v25 | 0x80;
      }
    }
    if ( v36 || (*(_BYTE *)v37 & 0x20) != 0 )
      *v37 |= 0xE0u;
    *v37 &= ~0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
  }
  else
  {
    v19 = v39;
    v20 = SnappedDupInfo;
  }
  if ( v40 )
  {
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 360),
      a8,
      a2,
      v20,
      a6,
      v19,
      v40,
      v32,
      &SnappedDupInfo,
      &v37,
      &v35,
      &v36,
      0LL);
    v26 = (_WORD *)SnappedDupInfo;
    v27 = *(_WORD *)SnappedDupInfo & 3;
    if ( v27 != 2 )
    {
      if ( v27 == 1 )
        v26 = *(_WORD **)(SnappedDupInfo + 8);
      else
        v26 = 0LL;
    }
    v28 = v35;
    if ( v35 || (*(_BYTE *)v26 & 0x20) != 0 )
    {
      v29 = *v26 | 0x20;
      *v26 = v29;
      if ( v28 )
        *v26 = v29 | 0x10;
    }
    *v37 |= 0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
  }
}
