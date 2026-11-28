/*
 * XREFs of ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18008A7E4
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x18004F834 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x180052F10 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180068F64 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18006EB70 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800D91B4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800D9D60 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x18028AF88 (-_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1803DDE74 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803DFC04 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x180058180 (-Release@CDefView@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<IShellView>(CDefView **a1)
{
  CDefView *v1; // rdx
  __int64 (__fastcall *v2)(CDefView *); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CDefView::Release )
      CDefView::Release(v1);
    else
      v2(v1);
  }
}
