/*
 * XREFs of TxfSortedArrayFindInsertIndex @ 0x1C011E6A4
 * Callers:
 *     TxfSortedArrayAddItem @ 0x1C011E554 (TxfSortedArrayAddItem.c)
 *     TxfSearchNoRenameList @ 0x1C0139D18 (TxfSearchNoRenameList.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C013A7E4 (TxfTransAddTxfScbToPendingList.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C013B120 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C01CF274 (TxfGenericCCORCTableMatchColumns.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TxfSortedArrayFindInsertIndex(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        _DWORD *a4,
        _BYTE *a5,
        __int64 (__fastcall *a6)(_QWORD, __int64))
{
  int v6; // edi
  int v8; // ebx
  int v11; // r12d
  int v12; // esi
  int v13; // eax

  v6 = 0;
  v8 = *(_DWORD *)(a1 + 8) - 1;
  *a5 = 0;
  if ( v8 < 0 )
  {
LABEL_7:
    *a4 = v6;
    return;
  }
  v11 = a2;
  while ( 1 )
  {
    v12 = v6 + (v8 - v6) / 2;
    v13 = a6(*(_QWORD *)a1 + v12 * v11, a3);
    if ( v13 < 0 )
    {
      v6 = v12 + 1;
      goto LABEL_6;
    }
    if ( v13 <= 0 )
      break;
    v8 = v12 - 1;
LABEL_6:
    if ( v8 < v6 )
      goto LABEL_7;
  }
  *a4 = v12;
  *a5 = 1;
}
