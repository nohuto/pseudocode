/*
 * XREFs of ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180026820
 * Callers:
 *     ?Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x180026390 (-Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Unadvise@CConnectionPoint@@UEAAJK@Z @ 0x180026560 (-Unadvise@CConnectionPoint@@UEAAJK@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180053540 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E410 (-QueryInterface@CShellFolderView@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E420 (-QueryInterface@CShellFolderView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E430 (-QueryInterface@CShellFolderView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E440 (-QueryInterface@CShellFolderView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E450 (-QueryInterface@CShellFolderView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E460 (-QueryInterface@CShellFolderView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellFolderView::QueryInterface(CShellFolderView *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804E0C10, a2, a3);
}
