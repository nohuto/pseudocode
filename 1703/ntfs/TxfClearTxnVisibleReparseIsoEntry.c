/*
 * XREFs of TxfClearTxnVisibleReparseIsoEntry @ 0x1C01F0274
 * Callers:
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     NtfsRemoveReparsePoint @ 0x1C01A9A70 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01E5CE4 (TxfDeleteReparsePoint.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfClearTxnVisibleReparseIsoEntry(__int64 a1, int a2, __int64 a3, char a4)
{
  _RTL_AVL_TABLE *v4; // rbx
  _DWORD *v6; // rax
  _DWORD v8[5]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v9; // [rsp+34h] [rbp-54h]

  v4 = (_RTL_AVL_TABLE *)(a1 + 5984);
  v8[4] = a2;
  v9 = a3;
  v6 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 5984), v8);
  if ( v6 )
  {
    if ( !a4 || (*v6 & 2) != 0 )
      *v6 &= ~1u;
    else
      LOBYTE(v6) = RtlDeleteElementGenericTableAvl(v4, v6);
  }
  return (char)v6;
}
