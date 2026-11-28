/*
 * XREFs of TxfAddTxfDataAttribute @ 0x1C0153EDC
 * Callers:
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0153DE0 (TxfAddTxfFileIdInternal.c)
 *     TxfIoCreateFile @ 0x1C01587F8 (TxfIoCreateFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C01E5A5C (TxfCreateBackupFileInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01EE2C0 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C01EFCD0 (TxfUndoAddTxfFileId.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0153FA4 (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfDataAttribute(int a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6, __int64 *a7)
{
  __int64 v10; // rax
  __int64 v12[7]; // [rsp+30h] [rbp-48h] BYREF

  memset(v12, 0, sizeof(v12));
  if ( a6 || a5 )
    LODWORD(v12[1]) |= 1u;
  v12[0] = *(_QWORD *)(a2 + 88);
  v12[2] = *(_QWORD *)(a3 + 296);
  v10 = CLFS_LSN_NULL_EXT;
  v12[4] = CLFS_LSN_NULL_EXT;
  v12[5] = CLFS_LSN_NULL_EXT;
  LODWORD(v12[6]) = 2;
  if ( a7 )
  {
    *(_QWORD *)(a3 + 224) = *a7;
    v10 = *a7;
  }
  v12[3] = v10;
  return TxfAddTxfDataAttributeInternal(a1, (__int64)v12);
}
