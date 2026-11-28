/*
 * XREFs of ?IsAppsFolderItem@CAppTileHelper@@QEAA_NXZ @ 0x18057AF58
 * Callers:
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1805919A8 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E427C (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

bool __fastcall CAppTileHelper::IsAppsFolderItem(CAppTileHelper *this)
{
  bool v2; // bl
  void *v3; // rcx
  struct _tagpropertykey v5; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0LL;
  pv = 0LL;
  if ( *(int *)this >= 0 )
  {
    v5 = PKEY_AppUserModel_BestShortcut;
    v2 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
                (_QWORD *)this + 2,
                (__int128 *)&v5,
                &pv) >= 0;
    v3 = pv;
  }
  pv = 0LL;
  CoTaskMemFree(v3);
  return v2;
}
