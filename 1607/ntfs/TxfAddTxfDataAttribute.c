/*
 * XREFs of TxfAddTxfDataAttribute @ 0x1C01DAF2C
 * Callers:
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsAddLink @ 0x1C00DFBBC (NtfsAddLink.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfCreateBackupFileInternal @ 0x1C01CA2F0 (TxfCreateBackupFileInternal.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01D6AC4 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01DAA18 (TxfFsctlWriteBackupInformation.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01DB6BC (TxfAddTxfFileIdInternal.c)
 *     TxfUndoAddTxfFileId @ 0x1C01DCC9C (TxfUndoAddTxfFileId.c)
 *     TxfIoCreateFile @ 0x1C01E1D48 (TxfIoCreateFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01DAFEC (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfDataAttribute(int a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6, __int64 *a7)
{
  __int64 v10; // rax
  _QWORD v12[7]; // [rsp+30h] [rbp-48h] BYREF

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
  return TxfAddTxfDataAttributeInternal(a1, v12);
}
