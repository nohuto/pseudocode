/*
 * XREFs of GetKnownFolderMatchForSQM @ 0x1804F3328
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1800B918C (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x180155580 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180280E74 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x1804F2F1C (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z @ 0x1804F2FA8 (-_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z.c)
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x1804F305C (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 *     ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z @ 0x1804F30E8 (-_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall GetKnownFolderMatchForSQM(IUnknown *a1, IUnknown *punk)
{
  unsigned int KnownFolderMatchForSQMFromItem; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp+18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+20h] BYREF

  KnownFolderMatchForSQMFromItem = 9;
  if ( SHGetIDListFromObject(a1, &ppidl) < 0 )
    goto LABEL_7;
  if ( (int)GetNonFilteredRoot((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      KnownFolderMatchForSQMFromItem = _GetKnownFolderMatchForSQMFromItem((struct IShellItem *)ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  CoTaskMemFree(ppidl);
  if ( KnownFolderMatchForSQMFromItem == 9 )
  {
LABEL_7:
    KnownFolderMatchForSQMFromItem = _StartMenuOrSearchConnectorSQMMatchFromItem((struct IShellItem *)a1, punk);
    if ( KnownFolderMatchForSQMFromItem == 9 )
    {
      if ( (int)GetScopeFromSearch((struct IShellItem *)a1, (struct IShellItem **)&ppv) < 0 )
      {
        return (unsigned int)_GetFileFolderMatchForSQM(a1);
      }
      else
      {
        KnownFolderMatchForSQMFromItem = _GetSQMMatchFromScopeItem((struct IShellItem *)ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return KnownFolderMatchForSQMFromItem;
}
