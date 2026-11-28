/*
 * XREFs of TxfAddTxfDataAttribute @ 0x1C013B518
 * Callers:
 *     TxfResetRm @ 0x1C004886C (TxfResetRm.c)
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C013B424 (TxfAddTxfFileIdInternal.c)
 *     TxfIoCreateFile @ 0x1C0143944 (TxfIoCreateFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C01C9080 (TxfCreateBackupFileInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01CCA94 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01CE9B4 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C01D0364 (TxfUndoAddTxfFileId.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C013B5DC (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfDataAttribute(int a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6, __int64 *a7)
{
  __int64 v10; // rax
  __int64 v12[7]; // [rsp+30h] [rbp-48h] BYREF

  memset(v12, 0, sizeof(v12));
  if ( a6 || a5 )
    LODWORD(v12[1]) |= 1u;
  v12[0] = *(_QWORD *)(a2 + 88);
  v12[2] = *(_QWORD *)(a3 + 288);
  v10 = CLFS_LSN_NULL_EXT;
  v12[4] = CLFS_LSN_NULL_EXT;
  v12[5] = CLFS_LSN_NULL_EXT;
  LODWORD(v12[6]) = 2;
  if ( a7 )
  {
    *(_QWORD *)(a3 + 216) = *a7;
    v10 = *a7;
  }
  v12[3] = v10;
  return TxfAddTxfDataAttributeInternal(a1, (__int64)v12);
}
