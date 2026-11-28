/*
 * XREFs of ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180087FDC
 * Callers:
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1800B3E44 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800CBED4 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18010E0A0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180114210 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x180140528 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1801410E0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1803332E0 (-_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046A7EC (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18046C5E4 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800B9A40 (-Release@CDefView@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<IShellView>(CDefView **a1)
{
  CDefView *v1; // rdx
  unsigned int (__fastcall *v2)(CDefView *__hidden); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CDefView *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CDefView::Release )
      CDefView::Release(v1);
    else
      v2(v1);
  }
}
