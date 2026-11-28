/*
 * XREFs of ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800BD2CC
 * Callers:
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x180041A80 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x18007895C (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18007B4E0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180089704 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800DD5A4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800DE170 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x18028EA78 (-_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1803DAF80 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803DCCFC (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     <none>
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
