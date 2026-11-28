/*
 * XREFs of GetKnownFolderMatchForSQM @ 0x180507DE4
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180089960 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     GetScopeFromSearch @ 0x180500458 (GetScopeFromSearch.c)
 *     GetNonFilteredRoot @ 0x180501E40 (GetNonFilteredRoot.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x180507980 (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z @ 0x180507A0C (-_GetKnownFolderMatchForSQMFromItem@@YAIPEAUIShellItem@@@Z.c)
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x180507AC8 (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 *     ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z @ 0x180507B64 (-_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall GetKnownFolderMatchForSQM(IUnknown *a1, struct IUnknown *a2)
{
  unsigned int KnownFolderMatchForSQMFromItem; // esi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp+20h] BYREF

  KnownFolderMatchForSQMFromItem = 9;
  if ( SHGetIDListFromObject(a1, &ppidl) < 0 )
    goto LABEL_7;
  if ( (int)GetNonFilteredRoot((const struct _ITEMIDLIST_RELATIVE *)ppidl, 1, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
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
    KnownFolderMatchForSQMFromItem = _StartMenuOrSearchConnectorSQMMatchFromItem((struct IShellItem *)a1, a2);
    if ( KnownFolderMatchForSQMFromItem == 9 )
    {
      if ( (int)GetScopeFromSearch((__int64)a1, &ppv) < 0 )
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
