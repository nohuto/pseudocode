/*
 * XREFs of TxfSortedArrayFindInsertIndex @ 0x1C015C92C
 * Callers:
 *     TxfSortedArrayAddItem @ 0x1C015C7D8 (TxfSortedArrayAddItem.c)
 *     TxfSearchNoRenameList @ 0x1C015FF90 (TxfSearchNoRenameList.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C01635F8 (TxfTransAddTxfScbToPendingList.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C016C8B4 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C01FDA04 (TxfGenericCCORCTableMatchColumns.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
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
LABEL_8:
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
      goto LABEL_7;
    }
    if ( v13 <= 0 )
      break;
    v8 = v12 - 1;
LABEL_7:
    if ( v8 < v6 )
      goto LABEL_8;
  }
  *a4 = v12;
  *a5 = 1;
}
