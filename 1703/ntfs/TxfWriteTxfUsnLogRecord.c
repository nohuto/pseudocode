/*
 * XREFs of TxfWriteTxfUsnLogRecord @ 0x1C0028620
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C014BF58 (TxfTransMgrPrepareCommit.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C015AA10 (TxfSaveUsnJournalEntryForCommit.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfWriteTxfUsnLogRecord(__int64 a1)
{
  unsigned __int16 v1; // di
  __int64 result; // rax
  unsigned __int16 v4; // cx
  _QWORD *v5; // [rsp+60h] [rbp-51h] BYREF
  int v6; // [rsp+68h] [rbp-49h]
  __int64 v7; // [rsp+70h] [rbp-41h]
  int v8; // [rsp+78h] [rbp-39h]
  _QWORD v9[12]; // [rsp+88h] [rbp-29h] BYREF

  v1 = *(_WORD *)(a1 + 412);
  if ( !v1 )
    return 0LL;
  memset(v9, 0, sizeof(v9));
  v9[10] = *(_QWORD *)(a1 + 384);
  LOWORD(v9[0]) = 1;
  v5 = v9;
  v7 = *(_QWORD *)(a1 + 400);
  v8 = v1;
  HIDWORD(v9[11]) = v1;
  HIDWORD(v9[0]) = 23;
  v6 = 96;
  LODWORD(v9[11]) = 96;
  *(_QWORD *)(a1 + 384) = TxfTransWriteLogArray(a1, &v5, 2LL);
  result = 0LL;
  v4 = *(_WORD *)(a1 + 412);
  ++*(_WORD *)(a1 + 414);
  *(_DWORD *)(a1 + 410) = v4;
  return result;
}
