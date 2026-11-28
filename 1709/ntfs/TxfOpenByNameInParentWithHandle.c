/*
 * XREFs of TxfOpenByNameInParentWithHandle @ 0x1C0202750
 * Callers:
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01FDACC (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01FE1F8 (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoAddTxfFileId @ 0x1C01FE7A0 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C01FEB0C (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0204230 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateNewFile @ 0x1C020C098 (TxfRedoCreateNewFile.c)
 *     TxfRedoUndoFileRename @ 0x1C020F9D0 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfIoCreateFile @ 0x1C0169B7C (TxfIoCreateFile.c)
 */

__int64 __fastcall TxfOpenByNameInParentWithHandle(
        __int64 a1,
        __int64 a2,
        void *a3,
        WCHAR *a4,
        __int16 a5,
        int a6,
        HANDLE *a7,
        PVOID *a8)
{
  __int64 v9; // rbp
  NTSTATUS v10; // esi
  int v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  _UNICODE_STRING v14; // [rsp+40h] [rbp-18h] BYREF

  v9 = *(_QWORD *)(a2 + 208);
  if ( a8 )
    *a8 = 0LL;
  v14.MaximumLength = 2 * a5;
  v14.Length = 2 * a5;
  v14.Buffer = a4;
  *a7 = 0LL;
  v10 = TxfIoCreateFile(a1, &v14, a3, (*(_DWORD *)(a1 + 396) & 0x80008) != 0 ? 2097168 : 0x200000, v12, v13, a7, a8);
  if ( v10 >= 0 )
  {
    if ( a8 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)*a8 + 3) + 168LL) + 288LL) != v9 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(*a7);
        *a8 = 0LL;
        v10 = -1072103368;
        *a7 = 0LL;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863928LL, 3408228LL);
      }
    }
  }
  return (unsigned int)v10;
}
