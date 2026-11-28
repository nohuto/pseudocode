/*
 * XREFs of memcmp @ 0x1C0027630
 * Callers:
 *     NtfsResidentWrite @ 0x1C00020A4 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002894 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFindExistingLcb @ 0x1C000BE40 (NtfsFindExistingLcb.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsCompareAttributes @ 0x1C00411C8 (NtfsCompareAttributes.c)
 *     TxfPrimaryLinkConflict @ 0x1C004E868 (TxfPrimaryLinkConflict.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsQueryEaUserEaList @ 0x1C00AD104 (NtfsQueryEaUserEaList.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     NtfsFindInFileRecord @ 0x1C00BA4C0 (NtfsFindInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00CEBA0 (NtfsFindPrefixHashEntry.c)
 *     NtfsNameIsStillPresent @ 0x1C00D725C (NtfsNameIsStillPresent.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00DB7C0 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     NtfsCheckLinkForRename @ 0x1C00F0AE8 (NtfsCheckLinkForRename.c)
 *     NtfsGetAttributeTypeCode @ 0x1C00F2484 (NtfsGetAttributeTypeCode.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsFileIsEqual @ 0x1C01000D0 (NtfsFileIsEqual.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C010C6DC (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsFileNameIsEqual @ 0x1C0115780 (NtfsFileNameIsEqual.c)
 *     NtfsCreatePrerestartScb @ 0x1C01274D4 (NtfsCreatePrerestartScb.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtfsSynchronizeBootSectors @ 0x1C0145348 (NtfsSynchronizeBootSectors.c)
 *     NtOfsCollateSid @ 0x1C014A200 (NtOfsCollateSid.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsLookupCorruptionLru @ 0x1C018865C (NtfsLookupCorruptionLru.c)
 *     NtfsCheckLinkForNewLink @ 0x1C018DF88 (NtfsCheckLinkForNewLink.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01AF5F8 (NtfsVerifyOwnerIndex.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BC300 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C1924 (NtfsVerifyAndFixFileRecord.c)
 *     TxfCreateTxfScb @ 0x1C01CA808 (TxfCreateTxfScb.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01CFA78 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01D46A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfMatchIsoNames @ 0x1C01DE950 (TxfMatchIsoNames.c)
 *     EfspValidateAndParseFsctl @ 0x1C02053B0 (EfspValidateAndParseFsctl.c)
 *     EfsEncryptStream @ 0x1C0207200 (EfsEncryptStream.c)
 *     EfsSameAesKeyBlob @ 0x1C0207C20 (EfsSameAesKeyBlob.c)
 *     EfsSameContext @ 0x1C0207D74 (EfsSameContext.c)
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
