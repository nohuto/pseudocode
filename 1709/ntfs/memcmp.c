/*
 * XREFs of memcmp @ 0x1C002EA20
 * Callers:
 *     NtfsFindExistingLcb @ 0x1C000EDF0 (NtfsFindExistingLcb.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0017B7C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C0026D0C (NtfsResidentWrite.c)
 *     NtfsCompareAttributes @ 0x1C00475C8 (NtfsCompareAttributes.c)
 *     NtfsTelemetryFailedMountDataCompare @ 0x1C004B4D0 (NtfsTelemetryFailedMountDataCompare.c)
 *     TxfPrimaryLinkConflict @ 0x1C0052B20 (TxfPrimaryLinkConflict.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00592B0 (InsertEventEntryInLookUpTable.c)
 *     NtfsGetAttributeTypeCode @ 0x1C00AB73C (NtfsGetAttributeTypeCode.c)
 *     NtfsQueryEaUserEaList @ 0x1C00B3038 (NtfsQueryEaUserEaList.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     NtfsFindInFileRecord @ 0x1C00BF8C0 (NtfsFindInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D8F10 (NtfsFindPrefixHashEntry.c)
 *     NtfsCheckLinkForRename @ 0x1C00E4BDC (NtfsCheckLinkForRename.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00EEEB0 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F6440 (NtfsUpdateFileNameInParent.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C011AC10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtfsCreatePrerestartScb @ 0x1C01368B8 (NtfsCreatePrerestartScb.c)
 *     NtfsFileIsEqual @ 0x1C013B950 (NtfsFileIsEqual.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsNameIsStillPresent @ 0x1C014B804 (NtfsNameIsStillPresent.c)
 *     NtfsFileNameIsEqual @ 0x1C014E7E0 (NtfsFileNameIsEqual.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01537EC (NtfsSynchronizeBootSectors.c)
 *     NtOfsCollateSid @ 0x1C01557F0 (NtOfsCollateSid.c)
 *     TxfMatchIsoNames @ 0x1C0160F70 (TxfMatchIsoNames.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfCreateTxfScb @ 0x1C0168EB8 (TxfCreateTxfScb.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C016DBEC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01ADAB4 (NtfsUpdateFileNameFlags.c)
 *     NtfsLookupCorruptionLru @ 0x1C01BA158 (NtfsLookupCorruptionLru.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01E13C0 (NtfsVerifyOwnerIndex.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 *     EfspValidateAndParseFsctl @ 0x1C021F938 (EfspValidateAndParseFsctl.c)
 *     EfsSameAesKeyBlob @ 0x1C02226B4 (EfsSameAesKeyBlob.c)
 *     EfsSameContext @ 0x1C0222810 (EfsSameContext.c)
 *     EfsVerifyEfsAndSetKeyBlobIfRequired @ 0x1C0222A14 (EfsVerifyEfsAndSetKeyBlobIfRequired.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto mcmp30;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
mcmp30:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto mcmp_adjust8;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto mcmp_adjust16;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
mcmp_adjust16:
        Buf1 = (char *)Buf1 + 8;
mcmp_adjust8:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto mcmp70;
      }
    }
  }
  else
  {
mcmp70:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto mcmp30;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto mcmp30;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
