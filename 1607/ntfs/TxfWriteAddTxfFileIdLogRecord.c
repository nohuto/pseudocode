/*
 * XREFs of TxfWriteAddTxfFileIdLogRecord @ 0x1C01DD18C
 * Callers:
 *     TxfAddTxfFileId @ 0x1C01DB5EC (TxfAddTxfFileId.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01E4240 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01E4E40 (TxfAddUnicodeStringToLogRec.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfWriteAddTxfFileIdLogRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _WORD *PoolWithTag; // rdi
  __int64 v10; // rbx
  _WORD v12[2]; // [rsp+50h] [rbp-88h] BYREF
  int v13; // [rsp+54h] [rbp-84h] BYREF
  _WORD *v14; // [rsp+58h] [rbp-80h]
  _WORD *v15; // [rsp+60h] [rbp-78h] BYREF
  int v16; // [rsp+68h] [rbp-70h]

  v13 = 104;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x6946744Eu);
  v14 = PoolWithTag;
  memset(PoolWithTag, 0, 0x68uLL);
  v15 = PoolWithTag;
  v16 = 104;
  v12[0] = 1;
  *PoolWithTag = 1;
  *((_DWORD *)PoolWithTag + 1) = 11;
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a3 + 288);
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a3 + 8);
  *((_DWORD *)PoolWithTag + 25) |= (*(_DWORD *)(a3 + 160) >> 28) & 1;
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v15,
    (unsigned int)v12,
    (unsigned int)&v13,
    (__int64)(PoolWithTag + 40),
    a4);
  TxfAddUnicodeStringToLogRec((unsigned int)&v15, (unsigned int)v12, (unsigned int)&v13, (_DWORD)PoolWithTag + 96, a5);
  v10 = TxfTransWriteLogArray(
          a2,
          (unsigned int)&v15,
          v12[0],
          0,
          a1,
          1,
          1,
          v13 & (unsigned int)-((*(_DWORD *)(a2 + 16) & 0x2000000) != 0),
          0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
