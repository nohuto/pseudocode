/*
 * XREFs of TxfAddHardLink @ 0x1C01C72D8
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 * Callees:
 *     TxfLongAndShortFromNamePairByFlags @ 0x1C0026754 (TxfLongAndShortFromNamePairByFlags.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01397AC (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0139848 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLink @ 0x1C013B21C (TxfAddLink.c)
 */

void __fastcall TxfAddHardLink(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6, int a7, __int64 a8)
{
  __int64 v11; // r14
  _WORD *v12; // r13
  __int64 v13; // r11
  _WORD *PoolWithTag; // rbx
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // [rsp+20h] [rbp-128h]
  int v22; // [rsp+20h] [rbp-128h]
  _WORD v23[2]; // [rsp+70h] [rbp-D8h] BYREF
  int v24; // [rsp+74h] [rbp-D4h] BYREF
  __int64 v25; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int16 *v26; // [rsp+80h] [rbp-C8h] BYREF
  _WORD *v27; // [rsp+88h] [rbp-C0h]
  _WORD *v28; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v29[24]; // [rsp+98h] [rbp-B0h] BYREF
  _WORD *v30; // [rsp+B0h] [rbp-98h] BYREF
  int v31; // [rsp+B8h] [rbp-90h]

  v11 = *(_QWORD *)(a1 + 360);
  v27 = 0LL;
  TxfLongAndShortFromNamePairByFlags(a5, a3, a6, a4, (__int64)v29, &v26, &v28);
  v12 = v28;
  TxfAddLink(a1, a8, a2, v13, v26, v28);
  v24 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x65467854u);
  v27 = PoolWithTag;
  v30 = PoolWithTag;
  v31 = 200;
  v23[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (*(_DWORD *)(v11 + 16) & 0x2000000) != 0 )
    *PoolWithTag |= 2u;
  *PoolWithTag |= 1u;
  *((_DWORD *)PoolWithTag + 1) = 2;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 288);
  v15 = (*(_DWORD *)(a8 + 160) >> 28) & 1 | (unsigned __int16)PoolWithTag[98];
  PoolWithTag[98] |= (*(_DWORD *)(a8 + 160) & 0x10000000) != 0;
  PoolWithTag[98] = (a7 != 0 ? 4 : 0) | v15;
  v16 = *(_QWORD *)(a8 + 296);
  if ( v16 && (*(_DWORD *)(v16 + 4) & 0x100) != 0 )
    PoolWithTag[98] = (a7 != 0 ? 4 : 0) | v15 | 2;
  TxfAddFileIdentityToLogRec(a1, (int)&v30, (int)v23, (int)&v24, (__int64)(PoolWithTag + 40), a8);
  TxfAddFileIdentityToLogRec(a1, (int)&v30, (int)v23, (int)&v24, (__int64)(PoolWithTag + 48), a2);
  TxfFillLogRecFileNameAttribute(
    (int)&v30,
    (int)v23,
    (int)&v24,
    (__int64)(PoolWithTag + 56),
    a8,
    (__int64)v26,
    (__int64)v12,
    a4);
  v25 = TxfTransWriteLogArray(
          v11,
          (__int64)&v30,
          v23[0],
          0,
          a1,
          1,
          1,
          v24 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a2 + 168),
    v17,
    v18,
    v21,
    0,
    ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v25,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v19,
    v20,
    v22,
    0,
    ((*(_DWORD *)(a8 + 4) >> 20) & 1) == 0,
    &v25,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
}
