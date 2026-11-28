/*
 * XREFs of TxfOpenByNameInTxfSubdir @ 0x1C01438D8
 * Callers:
 *     TxfCleanTxfDir @ 0x1C01240F4 (TxfCleanTxfDir.c)
 *     TxfDeleteLinks @ 0x1C012FD50 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01307F8 (TxfScavengeTxfIds.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01CFA58 (TxfOpenFileCheckIdNoncached.c)
 * Callees:
 *     TxfIoCreateFile @ 0x1C0143944 (TxfIoCreateFile.c)
 */

__int64 __fastcall TxfOpenByNameInTxfSubdir(__int64 a1, __int64 a2, __int64 a3, __int16 a4, int a5, int a6, _QWORD *a7)
{
  unsigned int v7; // r11d
  __int64 v8; // r8
  _WORD v10[4]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h]

  v7 = 0x200000;
  v11 = a3;
  *a7 = 0LL;
  v8 = *(_QWORD *)(a2 + 72);
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    v7 = 2097168;
  v10[1] = 2 * a4;
  v10[0] = 2 * a4;
  return TxfIoCreateFile(a1, v10, v8, v7);
}
