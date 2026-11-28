/*
 * XREFs of TxfGenericCCORCTableMatchColumns @ 0x1C01CF274
 * Callers:
 *     TxfRedoAddTxfFileId @ 0x1C01CFFF4 (TxfRedoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01D6DCC (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateNewFile @ 0x1C01DD144 (TxfRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayFindInsertIndex @ 0x1C011E6A4 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfGenericCCORCTableMatchColumns(_QWORD *a1, int a2, __int16 a3, __int16 a4)
{
  char v7; // r11
  unsigned int v8; // r8d
  unsigned __int16 *v9; // rdx
  unsigned int v10; // r10d
  __int64 v11; // r9
  unsigned __int16 v12; // ax
  int v14; // [rsp+58h] [rbp+10h] BYREF
  char v15; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+20h] BYREF

  v14 = a2;
  TxfSortedArrayFindInsertIndex(
    (__int64)a1,
    0xCu,
    (__int64)&v14,
    &v16,
    &v15,
    (__int64 (__fastcall *)(_QWORD, __int64))TxfCompareULONGCallback);
  v7 = 0;
  v8 = 0;
  v9 = (unsigned __int16 *)(*a1 + 12LL * v16 + 4);
  v10 = 8;
  v11 = 4LL;
  do
  {
    v12 = *v9;
    if ( *v9 == 1 )
    {
      if ( !v7 )
      {
        if ( v8 )
          goto LABEL_12;
        v7 = 1;
        goto LABEL_10;
      }
LABEL_11:
      v8 |= v10;
      goto LABEL_12;
    }
    if ( v12 && (unsigned __int16)((a4 | ((a3 << 8) - (a4 << 8))) & v12) == v12 )
    {
      if ( v7 )
      {
        v7 = 0;
LABEL_10:
        v8 = v10;
        goto LABEL_12;
      }
      goto LABEL_11;
    }
LABEL_12:
    v10 >>= 1;
    ++v9;
    --v11;
  }
  while ( v11 );
  return v8;
}
