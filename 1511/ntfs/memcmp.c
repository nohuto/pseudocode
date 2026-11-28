/*
 * XREFs of memcmp @ 0x1C0028D90
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C000B444 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFindExistingLcb @ 0x1C000C410 (NtfsFindExistingLcb.c)
 *     NtfsResidentWrite @ 0x1C001FB34 (NtfsResidentWrite.c)
 *     NtfsCompareAttributes @ 0x1C0041278 (NtfsCompareAttributes.c)
 *     TxfPrimaryLinkConflict @ 0x1C004BAD8 (TxfPrimaryLinkConflict.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B4BA0 (NtfsUpdateFileNameInParent.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00BE1A8 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00C5360 (NtfsFindPrefixHashEntry.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsFindInFileRecord @ 0x1C00D2F30 (NtfsFindInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00D4970 (NtfsWalkUpTree.c)
 *     NtfsQueryEaUserEaList @ 0x1C00DA968 (NtfsQueryEaUserEaList.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00ED4D0 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsNameIsStillPresent @ 0x1C00EECA0 (NtfsNameIsStillPresent.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckLinkForRename @ 0x1C00EFF2C (NtfsCheckLinkForRename.c)
 *     NtfsGetAttributeTypeCode @ 0x1C00F04E4 (NtfsGetAttributeTypeCode.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     NtfsFileIsEqual @ 0x1C00FE650 (NtfsFileIsEqual.c)
 *     NtfsFileNameIsEqual @ 0x1C01056CC (NtfsFileNameIsEqual.c)
 *     NtfsSynchronizeBootSectors @ 0x1C0107074 (NtfsSynchronizeBootSectors.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsCreatePrerestartScb @ 0x1C010E058 (NtfsCreatePrerestartScb.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtOfsCollateSid @ 0x1C0126870 (NtOfsCollateSid.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C013AB38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfMatchIsoNames @ 0x1C013D5D0 (TxfMatchIsoNames.c)
 *     TxfCreateTxfScb @ 0x1C0145C50 (TxfCreateTxfScb.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0148038 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0184E3C (NtfsUpdateFileNameFlags.c)
 *     NtfsLookupCorruptionLru @ 0x1C0190FFC (NtfsLookupCorruptionLru.c)
 *     NtfsCheckLinkForNewLink @ 0x1C0194A30 (NtfsCheckLinkForNewLink.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01B2DB8 (NtfsVerifyOwnerIndex.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01BAE28 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BDC78 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C2FC4 (NtfsVerifyAndFixFileRecord.c)
 *     EfspValidateAndParseFsctl @ 0x1C01EE0B0 (EfspValidateAndParseFsctl.c)
 *     EfsEncryptStream @ 0x1C01EFD70 (EfsEncryptStream.c)
 *     EfsSameAesKeyBlob @ 0x1C01F0788 (EfsSameAesKeyBlob.c)
 *     EfsSameContext @ 0x1C01F08DC (EfsSameContext.c)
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
