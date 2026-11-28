/*
 * XREFs of TxfAddTxfDataAttribute @ 0x1C015E018
 * Callers:
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C015DF1C (TxfAddTxfFileIdInternal.c)
 *     TxfIoCreateFile @ 0x1C0169B7C (TxfIoCreateFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C01F738C (TxfCreateBackupFileInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01FB19C (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01FD108 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C01FEB0C (TxfUndoAddTxfFileId.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C015E0E0 (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfDataAttribute(int a1, __int64 a2, __int64 a3, int a4, char a5, char a6, __int64 *a7)
{
  __int64 v11; // rax
  _QWORD v13[7]; // [rsp+30h] [rbp-48h] BYREF

  memset(v13, 0, sizeof(v13));
  if ( a6 || a5 )
    LODWORD(v13[1]) |= 1u;
  v13[0] = *(_QWORD *)(a2 + 88);
  v13[2] = *(_QWORD *)(a3 + 296);
  v11 = CLFS_LSN_NULL_EXT;
  v13[4] = CLFS_LSN_NULL_EXT;
  v13[5] = CLFS_LSN_NULL_EXT;
  LODWORD(v13[6]) = 2;
  if ( a7 )
  {
    *(_QWORD *)(a3 + 224) = *a7;
    v11 = *a7;
  }
  v13[3] = v11;
  return TxfAddTxfDataAttributeInternal(a1, a2, a3, a4, (__int64)v13);
}
