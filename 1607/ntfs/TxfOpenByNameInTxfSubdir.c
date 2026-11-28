/*
 * XREFs of TxfOpenByNameInTxfSubdir @ 0x1C01E2B58
 * Callers:
 *     TxfCleanTxfDir @ 0x1C011F6D8 (TxfCleanTxfDir.c)
 *     TxfDeleteLinks @ 0x1C0140648 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C014121C (TxfScavengeTxfIds.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01DC390 (TxfOpenFileCheckIdNoncached.c)
 * Callees:
 *     TxfIoCreateFile @ 0x1C01E1D48 (TxfIoCreateFile.c)
 */

NTSTATUS __fastcall TxfOpenByNameInTxfSubdir(
        __int64 a1,
        __int64 a2,
        WCHAR *a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        HANDLE *a7,
        PVOID *a8)
{
  ULONG v8; // r11d
  void *v9; // r8
  int v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+28h] [rbp-30h]
  _UNICODE_STRING v13; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0x200000;
  v13.Buffer = a3;
  *a7 = 0LL;
  v9 = *(void **)(a2 + 72);
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    v8 = 2097168;
  v13.MaximumLength = 2 * a4;
  v13.Length = 2 * a4;
  return TxfIoCreateFile(a1, &v13, v9, v8, v11, v12, a7, a8);
}
