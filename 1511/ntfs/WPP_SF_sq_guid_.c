/*
 * XREFs of WPP_SF_sq_guid_ @ 0x1C003DAD4
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C0045B70 (TxfRmRestartWorkItemRoutine.c)
 *     TxfAdvanceBaseLsn @ 0x1C004A858 (TxfAdvanceBaseLsn.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0127D58 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C012D0C8 (TxfScaleLogSize.c)
 *     TxfRollforwardUndo @ 0x1C012D548 (TxfRollforwardUndo.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 *     NtfsLockVolume @ 0x1C019D678 (NtfsLockVolume.c)
 *     TxfUndoAddTxfFileId @ 0x1C01D0364 (TxfUndoAddTxfFileId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, char a5, __int64 a6)
{
  __int64 v7; // r10
  __int64 v8; // r10
  const char *v9; // rdx

  if ( a4 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a4[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = "NULL";
  if ( a4 )
    v9 = a4;
  return pfnWppTraceMessage(a1, 43LL, a3, a2, v9, v8, &a5, 8LL, a6, 16LL, 0LL);
}
