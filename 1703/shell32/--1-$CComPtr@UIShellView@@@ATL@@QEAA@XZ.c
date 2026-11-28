/*
 * XREFs of ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18000DD20
 * Callers:
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x18000B1B4 (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18000DC40 (-_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801832B0 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180183490 (-CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180183640 (-CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180220F80 (-Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1802923A8 (-_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     ?Invoke@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A0E40 (-Invoke@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x1802B9B14 (-_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@P.c)
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1802B9C14 (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x1802EF2B0 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 *     ?_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18035A4CC (-_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x180392734 (-_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z.c)
 *     ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180432C00 (-Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180432D20 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?RunWindowCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x18047B370 (-RunWindowCallback@@YA_NPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x18003EE60 (-Release@CDefView@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IShellView>::~CComPtr<IShellView>(CDefView **a1)
{
  CDefView *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CDefView::Release )
      CDefView::Release(v1);
    else
      v2();
  }
}
