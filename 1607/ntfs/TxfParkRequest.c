/*
 * XREFs of TxfParkRequest @ 0x1C014684C
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     TxfCheckPathComponent @ 0x1C014A45C (TxfCheckPathComponent.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01D1440 (TxfReferenceTransactionForIsolation.c)
 *     TxfFilterDirectoryQuery @ 0x1C01DDABC (TxfFilterDirectoryQuery.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall __noreturn TxfParkRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax

  v6 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
  *(_DWORD *)(v6 + 16) |= 0x4000u;
  *(_QWORD *)(v6 + 40) = a2;
  if ( a3 )
  {
    ++*(_DWORD *)(a3 + 4);
    *(_QWORD *)(v6 + 24) = a3;
    *(_BYTE *)(v6 + 48) = 1;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2659842LL);
  ExRaiseStatus(-1073741608);
}
