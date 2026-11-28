/*
 * XREFs of TxfAddHardLink @ 0x1C01E3A34
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 * Callees:
 *     TxfLongAndShortFromNamePairByFlags @ 0x1C0028754 (TxfLongAndShortFromNamePairByFlags.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0152100 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01521A4 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLink @ 0x1C0153BC4 (TxfAddLink.c)
 */

void __fastcall TxfAddHardLink(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6, int a7, __int64 a8)
{
  __int64 v11; // r15
  __int64 v12; // r11
  _WORD *PoolWithTag; // rbx
  __int16 v14; // cx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // [rsp+20h] [rbp-128h]
  int v21; // [rsp+20h] [rbp-128h]
  _WORD v22[2]; // [rsp+70h] [rbp-D8h] BYREF
  int v23; // [rsp+74h] [rbp-D4h] BYREF
  unsigned __int16 *v24; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int16 *v25; // [rsp+80h] [rbp-C8h] BYREF
  __int64 ullOffset; // [rsp+88h] [rbp-C0h] BYREF
  _WORD *v27; // [rsp+90h] [rbp-B8h]
  _BYTE v28[24]; // [rsp+98h] [rbp-B0h] BYREF
  CLFS_WRITE_ENTRY v29[5]; // [rsp+B0h] [rbp-98h] BYREF

  v11 = *(_QWORD *)(a1 + 360);
  v27 = 0LL;
  TxfLongAndShortFromNamePairByFlags(a5, a3, a6, a4, (__int64)v28, &v25, &v24);
  TxfAddLink(a1, a8, a2, v12, v25, v24);
  v23 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x65467854u);
  v27 = PoolWithTag;
  v29[0].Buffer = PoolWithTag;
  v29[0].ByteLength = 200;
  v22[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (*(_DWORD *)(v11 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 2;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 296);
  PoolWithTag[98] |= (*(_DWORD *)(a8 + 160) & 0x10000000) != 0;
  v14 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v14;
  v15 = *(_QWORD *)(a8 + 304);
  if ( v15 && (*(_DWORD *)(v15 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v14 | 2;
  TxfAddFileIdentityToLogRec(a1, (int)v29, (int)v22, (int)&v23, (__int64)(PoolWithTag + 40), a8);
  TxfAddFileIdentityToLogRec(a1, (int)v29, (int)v22, (int)&v23, (__int64)(PoolWithTag + 48), a2);
  TxfFillLogRecFileNameAttribute(
    (int)v29,
    (int)v22,
    (int)&v23,
    (__int64)(PoolWithTag + 56),
    a8,
    (__int64)v25,
    (__int64)v24,
    a4);
  ullOffset = TxfTransWriteLogArray(
                v11,
                v29,
                v22[0],
                0,
                a1,
                1,
                1,
                v23 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
                0LL).ullOffset;
  ExFreePoolWithTag(PoolWithTag, 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a2 + 168),
    v16,
    v17,
    v20,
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
    v18,
    v19,
    v21,
    0,
    (*(_DWORD *)(a8 + 4) & 0x100000) == 0,
    &ullOffset,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
}
