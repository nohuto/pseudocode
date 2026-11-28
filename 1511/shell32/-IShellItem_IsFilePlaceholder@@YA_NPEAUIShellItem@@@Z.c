/*
 * XREFs of ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180004CCC
 * Callers:
 *     ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x180004B28 (-TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180023F78 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAvailability@@PEAPEAU1@@Z @ 0x1800B83E8 (-GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAv.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1802EBFE0 (-Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x180353874 (-_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z.c)
 *     ?IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x180437E10 (-IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x18043D07C (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180458310 (-BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBi.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804F15E0 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1805B5AB0 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800B8C80 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180240880 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 */

bool __fastcall IShellItem_IsFilePlaceholder(struct IShellItem *a1)
{
  bool v1; // bl
  PROPERTYKEY v3; // [rsp+30h] [rbp-48h] BYREF
  __int64 v4; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v5[8]; // [rsp+58h] [rbp-20h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (unsigned int)&v4,
              (_DWORD)a1,
              8,
              (unsigned int)&PKEY_FilePlaceholderStatus,
              1) >= 0 )
  {
    v3 = PKEY_FilePlaceholderStatus;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v4, &v3, 7LL, v5) >= 0 )
      v1 = (v5[0] & 4) == 0;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v4);
  return v1;
}
