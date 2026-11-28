/*
 * XREFs of ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800D9B64
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800765B8 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x180084034 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18009A7A0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x18009E5FC (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18012CED8 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x18012D8C0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1803C4FD0 (-_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18048F4B4 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180491428 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x180089DA0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SafeRelease<IShellView>(CDefView **a1)
{
  CDefView *v1; // rbx
  __int64 (__fastcall *v2)(CDefView *); // rdi
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CDefView::Release )
      return CDefView::Release(v1);
    else
      return v2(v1);
  }
  return result;
}
