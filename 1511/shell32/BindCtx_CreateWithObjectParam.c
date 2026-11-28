/*
 * XREFs of BindCtx_CreateWithObjectParam @ 0x1800D5E60
 * Callers:
 *     ?GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z @ 0x180007C80 (-GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18000832C (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x18008A364 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     GetUnaliasedItem @ 0x1801058E0 (GetUnaliasedItem.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1801070EC (SHSimpleIDListFromFindDataAndFlags.c)
 *     ?_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z @ 0x180119974 (-_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x180135174 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x1802312C4 (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180281310 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHSetLocalizedName @ 0x180282B90 (SHSetLocalizedName.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1802BAC64 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x1803398C0 (-Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18038995C (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z @ 0x1803A8D40 (-CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x1803AA6D8 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803ABC8C (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1803AD454 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1803B0F9C (-_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180412798 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18047C1E0 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18048D4D0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x18048D8B0 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18048F4B4 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     MapLocalToNetworkItem @ 0x1805150DC (MapLocalToNetworkItem.c)
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1805788E8 (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 *     ?GetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18057D914 (-GetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetItem@?A0xc7c578c4@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18058BDBC (-GetTargetItem@-A0xc7c578c4@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z @ 0x180595CC8 (-_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam(unsigned __int16 *a1, struct IUnknown *a2, LPBC *a3)
{
  HRESULT v6; // esi
  LPBC v7; // rdi
  LPBC ppbc; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = CreateBindCtx(0, &ppbc);
  if ( v6 >= 0 )
  {
    v6 = BindCtx_AddObjectParam((CThreadBindCtx *)ppbc, a1, a2);
    if ( v6 >= 0 )
    {
      v7 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v7->lpVtbl->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v6;
}
