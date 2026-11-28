/*
 * XREFs of TxfConvertTxfFileIdToMungedName @ 0x1C0131350
 * Callers:
 *     TxfDeleteLinks @ 0x1C012FD50 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01307F8 (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C01313B4 (TxfEnumerateTxfDir.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C01C9080 (TxfCreateBackupFileInternal.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01CFA58 (TxfOpenFileCheckIdNoncached.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfConvertTxfFileIdToMungedName(__int64 *a1, __int64 a2)
{
  _WORD *v3; // r11
  unsigned int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // rcx

  v3 = (_WORD *)(a2 + 32);
  v4 = 0;
  do
  {
    if ( v4 )
      v5 = *a1 >> 32;
    else
      LODWORD(v5) = *(_DWORD *)a1;
    v6 = v4;
    if ( v4 < v4 + 8 )
    {
      v7 = 8LL;
      v6 = v4 + 8;
      do
      {
        v8 = v5 & 0xF;
        LODWORD(v5) = (unsigned int)v5 >> 4;
        *--v3 = word_1C0052730[v8];
        --v7;
      }
      while ( v7 );
    }
    v4 = v6;
  }
  while ( v6 < 0x10 );
  return 16;
}
