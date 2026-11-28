/*
 * XREFs of NtfsDecrementCloseCounts @ 0x1C0009100
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsRepairObjectId @ 0x1C0041DD0 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtfsFsdClose @ 0x1C00CDBA0 (NtfsFsdClose.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C010DBE8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsInitializeQuotaIndex @ 0x1C011F510 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeCorruptLog @ 0x1C0121614 (NtfsInitializeCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C012284C (NtfsCreateCorruptLog.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C014DEE0 (TxfDeleteIsoNamesForTransaction.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C0159B5C (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C0159B8C (NtfsCloseCorruptLog.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0159CD4 (NtOfsCloseAttributeSafe.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C020B828 (TxfCloseInternalTxfDirectory.c)
 *     NtOfsCloseAttribute @ 0x1C020C59C (NtOfsCloseAttribute.c)
 *     EfsDeleteEfsData @ 0x1C0212664 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0212754 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02128AC (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0212D10 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C0212F20 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C02141D4 (SetEfsData.c)
 * Callees:
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 */

__int64 __fastcall NtfsDecrementCloseCounts(int a1, __int64 a2, int a3, char a4, char a5, char a6, char *a7)
{
  char *v7; // rbx
  __int64 v8; // r11
  volatile signed __int32 *v9; // r10
  __int64 result; // rax
  char v11; // [rsp+58h] [rbp+20h] BYREF

  v7 = &v11;
  v8 = *(_QWORD *)(a2 + 168);
  v9 = *(volatile signed __int32 **)(a2 + 176);
  if ( a7 )
    v7 = a7;
  *v7 = 0;
  result = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(result + 4) & 4) != 0 )
    _InterlockedDecrement(v9 + 67);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
  _InterlockedDecrement(v9 + 63);
  if ( a4 )
    _InterlockedDecrement(v9 + 65);
  if ( a5 )
    _InterlockedDecrement(v9 + 64);
  if ( !a6 )
  {
    if ( !*(_DWORD *)(a2 + 196) )
      return NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
    if ( !*(_DWORD *)(a2 + 192) )
    {
      if ( *(_QWORD *)(a2 + 264) )
      {
        if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 )
        {
          if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u )
            return NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
          result = a2 + 600;
          if ( *(_QWORD *)result == result )
            return NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
        }
      }
    }
  }
  return result;
}
