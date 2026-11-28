/*
 * XREFs of ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E000
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B44E0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x18011DAE0 (-Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Unadvise@CConnectionPoint@@UEAAJK@Z @ 0x18011DCB0 (-Unadvise@CConnectionPoint@@UEAAJK@Z.c)
 *     ?QueryInterface@CShellFolderView@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C0BC0 (-QueryInterface@CShellFolderView@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C0BD0 (-QueryInterface@CShellFolderView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C0BE0 (-QueryInterface@CShellFolderView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C0BF0 (-QueryInterface@CShellFolderView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C0C00 (-QueryInterface@CShellFolderView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C0C10 (-QueryInterface@CShellFolderView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellFolderView::QueryInterface(CShellFolderView *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A4BC0, a2, a3);
}
