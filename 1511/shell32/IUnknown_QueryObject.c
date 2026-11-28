/*
 * XREFs of IUnknown_QueryObject @ 0x18008AD34
 * Callers:
 *     GetCachedIniForFolder @ 0x180058060 (GetCachedIniForFolder.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18006A3F0 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ @ 0x180076FD8 (-_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800827CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800839D0 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180083C18 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x18009A0A0 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     IUnknown_QueryServiceObject @ 0x1800DB9D0 (IUnknown_QueryServiceObject.c)
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x1800EBA10 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18012E340 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryObject@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180211F40 (-QueryObject@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x1802437C4 (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 *     ?_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z @ 0x180264EEC (-_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180276C80 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B2628 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B31E8 (-_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x1802B4724 (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z.c)
 *     ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z @ 0x1802B6A08 (-_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z.c)
 *     SaveTopViewSettings @ 0x1802D0520 (SaveTopViewSettings.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DC9A8 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureCallback@CFolder2Shim@@AEAAJXZ @ 0x180430028 (-_EnsureCallback@CFolder2Shim@@AEAAJXZ.c)
 *     ?QueryObject@COplockPropertyStore@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18049C9D0 (-QueryObject@COplockPropertyStore@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_SuspendResumeViewPositionTracking@CDesktopBrowser@@IEAAX_N@Z @ 0x1804A96A8 (-_SuspendResumeViewPositionTracking@CDesktopBrowser@@IEAAX_N@Z.c)
 *     FolderMustForceFullText @ 0x18050011C (FolderMustForceFullText.c)
 *     GetScopeFromUnknown @ 0x1805004F8 (GetScopeFromUnknown.c)
 *     IsAutoList @ 0x180500980 (IsAutoList.c)
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805065F8 (-_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS.c)
 * Callees:
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800839D0 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180089D30 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800994A0 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014D2F0 (-QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D450 (-QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IUnknown_QueryObject(CDefView *a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // esi
  __int64 (__fastcall *v8)(CNavigationSite *__hidden, const struct _GUID *, void **); // rbx
  HRESULT Interface; // eax
  __int64 (__fastcall *v10)(CDefView *, const struct _GUID *, const struct _GUID *, void **); // rbx
  int Object; // eax
  CNavigationSite *v13; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( a1 )
  {
    v8 = **(__int64 (__fastcall ***)(CNavigationSite *__hidden, const struct _GUID *, void **))a1;
    if ( (char *)v8 == (char *)CDefView::QueryInterface )
      Interface = CDefView::QueryInterface(a1, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v13);
    else
      Interface = v8 == CNavigationSite::QueryInterface
                ? CNavigationSite::QueryInterface(a1, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v13)
                : v8(a1, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v13);
    v7 = Interface;
    if ( Interface >= 0 )
    {
      v10 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v13 + 24LL);
      if ( v10 == CDefView::QueryObject )
      {
        Object = CDefView::QueryObject(v13, a2, a3, a4);
      }
      else if ( (char *)v10 == (char *)CNavigationSite::QueryObject )
      {
        Object = CNavigationSite::QueryObject(v13, a2, a3, a4);
      }
      else if ( (char *)v10 == (char *)CDUIViewFrame::QueryObject )
      {
        Object = CDUIViewFrame::QueryObject(v13, a2, a3, a4);
      }
      else
      {
        Object = v10(v13, a2, a3, a4);
      }
      v7 = Object;
      (*(void (__fastcall **)(CNavigationSite *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return v7;
}
