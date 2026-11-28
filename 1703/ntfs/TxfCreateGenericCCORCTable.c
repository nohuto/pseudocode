/*
 * XREFs of TxfCreateGenericCCORCTable @ 0x1C0131FC8
 * Callers:
 *     TxfCreateCCORCTableForRedoAddTxfId @ 0x1C0131548 (TxfCreateCCORCTableForRedoAddTxfId.c)
 *     TxfCreateCCORCTableForDoRemoveNameWork @ 0x1C0131744 (TxfCreateCCORCTableForDoRemoveNameWork.c)
 *     TxfCreateCCORCTableForDoAddNameWork @ 0x1C013196C (TxfCreateCCORCTableForDoAddNameWork.c)
 *     TxfCreateCCORCTableForSetShortNameWork @ 0x1C0131B9C (TxfCreateCCORCTableForSetShortNameWork.c)
 *     TxfCreateCCORCTableForRedoCreateNewFile @ 0x1C0131DC0 (TxfCreateCCORCTableForRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayAddItem @ 0x1C0132028 (TxfSortedArrayAddItem.c)
 */

__int64 __fastcall TxfCreateGenericCCORCTable(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h]

  v4 = 24LL;
  do
  {
    LOBYTE(v6) = 1;
    result = TxfSortedArrayAddItem(a1, 12LL, a2, 0xFFFFFFFFLL, v6, TxfCompareULONGCallback);
    a2 += 12LL;
    --v4;
  }
  while ( v4 );
  return result;
}
